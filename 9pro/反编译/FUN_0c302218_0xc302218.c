//  @ 0xc302218  (thumb)

undefined4 FUN_0c302218(int param_1,undefined1 *param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = param_1;
  if (param_1 != 0) goto LAB_0c302230;
  uVar4 = 0x753;
  while( true ) {
    while( true ) {
      iVar3 = func_0x0c064b8a(0x2c6f0e1e,uVar4,0);
LAB_0c302230:
      uVar2 = *(ushort *)(iVar3 + 10);
      if ((uint)*(ushort *)(iVar3 + 0xc) <= (uint)uVar2) {
        return 0xfffffffe;
      }
      uVar4 = *(undefined4 *)(iVar3 + 0x18);
      iVar3 = func_0x0c03ab74(uVar4);
      if (iVar3 == 0) {
        func_0x0c06b0e8(3,0x2c6f1338,0x2c6f1eb8,uVar4);
        return 0xfffffffe;
      }
      cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 8);
      if (cVar1 != '\0') break;
      if (*(char *)(param_1 + 8) == '\x01') {
        iVar3 = 0x2c6f2110;
        goto LAB_0c30227c;
      }
      uVar4 = 0x77b;
    }
    if (cVar1 != '\x06') {
      return 0xfffffffe;
    }
    if (*(char *)(param_1 + 8) == '\x02') break;
    uVar4 = 0x780;
  }
  iVar3 = 0x2c6f20c4;
LAB_0c30227c:
  iVar3 = *(int *)(iVar3 + (uint)uVar2 * 4);
  *param_2 = *(undefined1 *)(iVar3 + 9);
  func_0x0c0669c8(param_2 + 1,*(undefined4 *)(iVar3 + 4),0x61);
  *(ushort *)(param_1 + 10) = uVar2 + 1;
  return 0;
}


