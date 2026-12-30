// FUN_0c650b0c @ 0xc650b0c  (thumb)

undefined4
FUN_0c650b0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  byte bStack_209;
  undefined1 auStack_208 [6];
  undefined1 auStack_202 [8];
  undefined1 auStack_1fa [470];
  
  func_0x0c4c8980(auStack_208,0,0x1e0);
  bStack_209 = 10;
  FUN_0c71e56c(auStack_208,&bStack_209);
  iVar1 = iRam200dfb04;
  if (bStack_209 != 0) {
    iVar5 = 0;
    puVar4 = auStack_208;
    iVar3 = 0;
    do {
      iVar1 = FUN_0c2e8f5c(puVar4,param_1);
      puVar4 = puVar4 + 0x30;
      if (iVar1 == 0) {
        func_0x0c4c8db0(param_2,auStack_1fa + iVar5,param_3);
        uVar2 = auStack_202[iVar3 * 0x30];
        goto LAB_0c650b7e;
      }
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x30;
      iVar1 = iRam200dfb04;
    } while (iVar3 < (int)(uint)bStack_209);
  }
  while( true ) {
    if (iVar1 == 0x200dfb00) {
      return 0;
    }
    iVar3 = FUN_0c2e8f5c(iVar1 + 8,param_1);
    if (iVar3 == 0) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  func_0x0c4c8db0(param_2,iVar1 + 0x17,param_3);
  uVar2 = *(undefined1 *)(iVar1 + 0x36);
LAB_0c650b7e:
  *param_4 = uVar2;
  return 1;
}


