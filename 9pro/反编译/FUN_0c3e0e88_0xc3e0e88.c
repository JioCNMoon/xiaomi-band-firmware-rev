//  @ 0xc3e0e88  (thumb)

void FUN_0c3e0e88(undefined4 *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined8 uVar8;
  char *pcVar9;
  char acStack_220 [256];
  undefined1 auStack_120 [260];
  
  puVar6 = (undefined4 *)*param_1;
  pcVar9 = acStack_220;
  iVar1 = FUN_0c3de648(puVar6,*(undefined1 *)(param_1 + 2),param_2);
  if (iVar1 == 0) {
    uVar4 = 0x2c756970;
    pcVar9 = param_2;
  }
  else {
    func_0x0c0669c8(pcVar9,param_1[1],0x100);
    func_0x0c478536(pcVar9,0x2c65f041,0x100);
    func_0x0c478536(pcVar9,*(undefined4 *)(iVar1 + 0x10),0x100);
    for (iVar2 = func_0x0c434888(pcVar9); iVar2 != 0; iVar2 = iVar2 + -1) {
      if (pcVar9[iVar2] == '/') {
        pcVar9[iVar2] = '\0';
        iVar7 = func_0x0c06e7a6(pcVar9);
        if (iVar7 != 0) {
          func_0x0c0669c8(auStack_120,pcVar9);
          func_0x0c478536(auStack_120,0x2c65f041);
          func_0x0c3b6c90(auStack_120);
        }
        pcVar9[iVar2] = '/';
        break;
      }
    }
    uVar8 = func_0x0c2fe30c(pcVar9,0x427,0x1a4);
    iVar2 = (int)uVar8;
    if (-1 < iVar2) {
      puVar6 = (undefined4 *)*puVar6;
      iVar7 = *(int *)(iVar1 + 8);
      func_0x0c2fe1f4(*puVar6,(int)((ulonglong)uVar8 >> 0x20),
                      *(int *)(iVar1 + 4) + *(int *)(iVar1 + 0xc) + 0x14,0,0);
      if (extraout_r1 < 0) {
        uVar4 = 0x2c6e9e63;
LAB_0c3e0f6a:
        func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c75805b);
        func_0x0c06b0e8(3,0x2c7569be,0x2c69dc67,0x2c758195,pcVar9);
      }
      else {
        while (iVar7 != 0) {
          iVar1 = func_0x0c2ff458(*puVar6,auStack_120);
          if (iVar1 < 0) {
            uVar4 = 0x2c6a92a7;
            goto LAB_0c3e0f6a;
          }
          if (iVar1 == 0) break;
          iVar5 = 0;
          iVar7 = iVar7 - iVar1;
          do {
            iVar3 = func_0x0c2ff0fc(iVar2,auStack_120 + iVar5,iVar1 - iVar5);
            if (iVar3 < 0) {
              uVar4 = 0x2c6aa6de;
              goto LAB_0c3e0f6a;
            }
            iVar5 = iVar5 + iVar3;
          } while (iVar5 < iVar1);
        }
      }
      func_0x0c2fdba4(iVar2);
      return;
    }
    uVar4 = 0x2c75699d;
  }
  func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c758195,pcVar9);
  return;
}


