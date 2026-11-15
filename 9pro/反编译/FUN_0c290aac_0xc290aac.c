//  @ 0xc290aac  (thumb)

void FUN_0c290aac(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  
  iVar1 = iRam200ce8fc;
  uVar2 = func_0x0c0e10b8();
  if (*param_2 != 0) {
    func_0x0c1c2784();
    *param_2 = 0;
  }
  iVar3 = func_0x0c1bef90(0x2c6c6418,param_1);
  func_0x0c1be908();
  *(undefined4 *)(iVar3 + 0x2c) = 0x2600c3;
  *(undefined2 *)(iVar3 + 0x30) = 0x1e0;
  *param_2 = iVar3;
  func_0x0c1baf58(iVar3,0x150,0x2a);
  func_0x0c1bafe2(*param_2,2,0,8);
  pcVar9 = (char *)((int)param_2 + 0xd);
  iVar3 = *param_2;
  uVar4 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(iVar3,uVar4,0);
  iVar3 = 0;
  do {
    pcVar9 = pcVar9 + 1;
    if (*pcVar9 != '\0') {
      iVar10 = *param_2;
      uVar8 = *(undefined4 *)(iVar1 + iVar3 * 4);
      iVar5 = func_0x0c1baf34(iVar10,0);
      uVar4 = func_0x0c1debbc(iVar10);
      func_0x0c1e3e08(uVar4,uVar8);
      func_0x0c1baf58(uVar4,0x27d1);
      puVar6 = (undefined4 *)func_0x0c1d7e94(iVar10 + 0x38);
      if (puVar6 == (undefined4 *)0x0) {
        func_0x0c1d97ec(3,0x2c6c5585,0x89,0x2c6c63b4,0x2c6c55a3);
      }
      else {
        *puVar6 = uVar4;
        puVar6[1] = 0;
        puVar7 = *(undefined4 **)((int)puVar6 + *(int *)(iVar10 + 0x38));
        if (puVar7 == (undefined4 *)0x0) {
          *(undefined4 **)(iVar10 + 0x34) = puVar6;
          func_0x0c1efff6(*puVar6);
        }
        else {
          iVar10 = (int)*(short *)(iVar10 + 0x2e);
          if (iVar5 == 1) {
            iVar10 = -iVar10;
          }
          if (iVar5 == 1) {
            uVar8 = 0x11;
            iVar10 = (int)(short)iVar10;
          }
          else {
            uVar8 = 0x14;
          }
          func_0x0c1bc8b8(uVar4,*puVar7,uVar8,iVar10,0);
          func_0x0c1c304a(*puVar6,0x7f,0);
        }
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 8);
  uVar2 = func_0x0c1d967e(uVar2);
  func_0x0c06b0e8(6,0x2c6c55b7,0x2c6c4dc9,0x2c6c6098,uVar2);
  return;
}


