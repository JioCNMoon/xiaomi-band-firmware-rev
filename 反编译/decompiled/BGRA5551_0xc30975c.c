/* BGRA5551 @ 0xc30975c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BGRA5551(uint param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint *unaff_r4;
  undefined4 *unaff_r5;
  uint *unaff_r6;
  
  do {
    func_0x0c6888b8(param_1,param_2 & 0xfffffffe);
    do {
      while (puVar2 = unaff_r4, -1 < (int)((uint)(byte)*puVar2 << 0x1f)) {
        if (unaff_r6 == puVar2) {
code_r0x0c3096fa:
          unaff_r5[0xc] = unaff_r6;
          func_0x0c6888b8(unaff_r5[0xb],unaff_r5[0xd] - unaff_r5[0xb]);
          iVar1 = unaff_r5[8];
          if (iVar1 != 0) {
            unaff_r5[9] = iVar1;
            func_0x0c6888b8(iVar1,unaff_r5[10] - iVar1);
          }
          iVar1 = unaff_r5[5];
          if (iVar1 != 0) {
            unaff_r5[6] = iVar1;
            func_0x0c6888b8(iVar1,unaff_r5[7] - iVar1);
          }
          func_0x0c150ff4(unaff_r5 + 2);
          *unaff_r5 = _DAT_0c30977c;
          if ((int *)unaff_r5[1] != (int *)0x0) {
            (**(code **)(*(int *)unaff_r5[1] + 4))();
          }
          return;
        }
        unaff_r4 = puVar2 + -6;
        if ((int)((uint)(byte)puVar2[-3] << 0x1f) < 0) goto code_r0x0c309758;
      }
      func_0x0c6888b8(puVar2[2],*puVar2 & 0xfffffffe);
      if (unaff_r6 == puVar2) goto code_r0x0c3096fa;
      unaff_r4 = puVar2 + -6;
    } while (-1 < (int)((uint)(byte)puVar2[-3] << 0x1f));
code_r0x0c309758:
    unaff_r4 = puVar2 + -6;
    param_2 = puVar2[-3];
    param_1 = puVar2[-1];
  } while( true );
}

