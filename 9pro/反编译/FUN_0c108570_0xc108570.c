// FUN_0c108570 @ 0xc108570  (thumb)

undefined4 FUN_0c108570(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uStack_240;
  uint uStack_23c;
  undefined1 *puStack_238;
  undefined4 uStack_234;
  int iStack_230;
  undefined4 uStack_22c;
  undefined1 auStack_228 [516];
  
  uVar3 = FUN_0c0fff94(param_1,1,&uStack_23c);
  uVar10 = calculate_whether_have_fes(param_1,2);
  iVar8 = (int)((ulonglong)uVar10 >> 0x20);
  iVar5 = (int)uVar10;
  uVar4 = FUN_0c0fffb8(param_1,3,0x2c62996e,&uStack_240);
  uVar2 = uStack_23c;
  uVar1 = uStack_240;
  if (iVar8 < (int)(uint)(iVar5 == 0)) {
    update_bar_color(param_1,0x2c62996e);
LAB_0c1085b4:
    uVar3 = 1;
  }
  else {
    uVar6 = uStack_23c + uStack_240;
    if (!CARRY4(uStack_23c,uStack_240)) {
      uVar11 = FUN_0c486984(0x7fffffff,0,iVar5,iVar8);
      if ((int)(uint)((uint)uVar11 < uVar6) <= (int)((ulonglong)uVar11 >> 0x20)) {
        iVar8 = uVar1 * (iVar5 + -1) + iVar5 * uVar2;
        puStack_238 = auStack_228;
        uStack_234 = 0x200;
        iStack_230 = 0;
        uStack_22c = param_1;
        iVar5 = FUN_0c100a80(&puStack_238,iVar8,0xffffffff);
        while( true ) {
          iVar7 = (int)uVar10 + -1;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) - (uint)((int)uVar10 == 0);
          if (iVar7 == 0 && iVar9 == 0) break;
          func_0x0c4349f0(iVar5,uVar3,uStack_23c);
          iVar5 = iVar5 + uStack_23c;
          uVar10 = CONCAT44(iVar9,iVar7);
          if (uStack_240 != 0) {
            func_0x0c4349f0(iVar5,uVar4);
            iVar5 = iVar5 + uStack_240;
            uVar10 = CONCAT44(iVar9,iVar7);
          }
        }
        func_0x0c4349f0(iVar5,uVar3,uStack_23c);
        iStack_230 = iStack_230 + iVar8;
        FUN_0c0ffd6e(&puStack_238);
        goto LAB_0c1085b4;
      }
    }
    uVar3 = FUN_0c100968(param_1,0x2c64be5e);
  }
  return uVar3;
}


