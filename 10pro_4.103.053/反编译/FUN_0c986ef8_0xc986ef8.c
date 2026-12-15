// FUN_0c986ef8 @ 0xc986ef8  (thumb)

uint FUN_0c986ef8(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  int iStack_dc;
  undefined1 auStack_d8 [192];
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != (uint *)0x0)) {
    func_0x0c596e18(auStack_d8,0,0xc0);
    iStack_dc = 0;
    auStack_d8[0] = 0x20;
    uVar2 = FUN_0c988644(auStack_d8);
    FUN_0c988414(param_1,uVar2,&iStack_dc);
    FUN_0ca57f88(uVar2);
    iVar1 = iStack_dc;
    if (iStack_dc != 0) {
      FUN_0ca4ef40(7,0,0x2ccf0488,*(undefined4 *)(iStack_dc + 0x18));
      uVar5 = *(uint *)(iVar1 + 0x18);
      if ((uVar5 == 0) && (puVar3 = *(ushort **)(iVar1 + 0x1c), puVar3 != (ushort *)0x0)) {
        uVar4 = (uint)*puVar3;
        uVar5 = *param_3;
        if (uVar4 < *param_3) {
          *param_3 = uVar4;
          puVar3 = *(ushort **)(iVar1 + 0x1c);
          uVar5 = uVar4;
        }
        func_0x0c595e30(param_2,puVar3 + 1,uVar5);
        uVar5 = *(uint *)(iVar1 + 0x18);
      }
      FUN_0c988778(iStack_dc);
      return uVar5 & 0xff;
    }
    return 1;
  }
  return 6;
}


