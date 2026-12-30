// FUN_0c62eba2 @ 0xc62eba2  (thumb)

void FUN_0c62eba2(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int *unaff_r5;
  int *piVar5;
  int unaff_r6;
  int *unaff_r7;
  int *piVar6;
  int *unaff_r8;
  undefined4 *puVar7;
  int *unaff_r9;
  
code_r0x0c62eba2:
  FUN_0c2297c4(param_1,param_2);
  unaff_r4 = unaff_r4 + 1;
LAB_0c62ebaa:
  unaff_r5 = (int *)*unaff_r5;
  unaff_r8 = unaff_r8 + 6;
  unaff_r9 = unaff_r9 + 1;
  if (unaff_r5 != (int *)0x0) goto LAB_0c62eb7a;
  unaff_r8 = (int *)unaff_r7[3];
  iVar4 = unaff_r4;
  if (cRam20125594 == '\0') {
    do {
      iVar3 = FUN_0c110d1c(unaff_r8);
      if (iVar3 < 1) {
        piVar5 = (int *)FUN_0c1245bc();
        if (*piVar5 != 4) {
          puVar7 = (undefined4 *)FUN_0c1245bc();
          FUN_0c12a810(0x2cc0743c,unaff_r7[0x12],*puVar7);
          piVar5 = *(int **)unaff_r7[5];
          if (piVar5 == (int *)0x0) goto LAB_0c62ea86;
          goto LAB_0c62eaec;
        }
      }
      else {
        unaff_r5 = *(int **)unaff_r7[5];
        if (unaff_r5 != (int *)0x0) goto code_r0x0c62eb72;
      }
      if (cRam20125594 != '\0') break;
    } while( true );
  }
  piVar5 = *(int **)unaff_r7[5];
  if (piVar5 != (int *)0x0) {
LAB_0c62eaec:
    if (*unaff_r7 != 0) {
      iVar3 = 0;
      puVar7 = (undefined4 *)unaff_r7[4];
LAB_0c62ea3e:
      iVar2 = unaff_r8[iVar3];
      if (iVar2 < 0) goto LAB_0c62ec14;
      do {
        FUN_0c22986c(iVar2,0);
        FUN_0c229650(unaff_r8[iVar3]);
        FUN_0c12a810(0x2cc07478,*(undefined4 *)piVar5[1],piVar5[2],*puVar7);
        while( true ) {
          if (piVar5[7] != 0) {
            FUN_0c12b678();
            FUN_0c12aea0(piVar5[7]);
            piVar5 = (int *)*piVar5;
            iVar3 = iVar3 + 6;
            puVar7 = puVar7 + 1;
            if (piVar5 != (int *)0x0) goto LAB_0c62ea3e;
            goto LAB_0c62ea86;
          }
          piVar5 = (int *)*piVar5;
          iVar3 = iVar3 + 6;
          puVar7 = puVar7 + 1;
          if (piVar5 == (int *)0x0) goto LAB_0c62ea86;
          iVar2 = unaff_r8[iVar3];
          if (-1 < iVar2) break;
LAB_0c62ec14:
          FUN_0c12a810(0x2cc07498,*(undefined4 *)piVar5[1],piVar5[2]);
        }
      } while( true );
    }
    puVar7 = (undefined4 *)unaff_r7[4];
    piVar6 = unaff_r8;
LAB_0c62eb00:
    if (*piVar6 < 0) goto LAB_0c62eb40;
    do {
      FUN_0c229650();
      FUN_0c12a810(0x2cc07478,*(undefined4 *)piVar5[1],piVar5[2],*puVar7);
      iVar3 = piVar5[7];
      while( true ) {
        if (iVar3 == 0) {
          piVar5 = (int *)*piVar5;
          piVar6 = piVar6 + 6;
          puVar7 = puVar7 + 1;
          if (piVar5 != (int *)0x0) goto LAB_0c62eb00;
          iVar3 = unaff_r7[1];
          goto joined_r0x0c62eb64;
        }
        FUN_0c12b678();
        FUN_0c12aea0(piVar5[7]);
        piVar5 = (int *)*piVar5;
        piVar6 = piVar6 + 6;
        puVar7 = puVar7 + 1;
        if (piVar5 == (int *)0x0) goto LAB_0c62ea86;
        if (-1 < *piVar6) break;
LAB_0c62eb40:
        FUN_0c12a810(0x2cc07498,*(undefined4 *)piVar5[1],piVar5[2]);
        iVar3 = piVar5[7];
      }
    } while( true );
  }
  goto LAB_0c62ea90;
code_r0x0c62eb72:
  unaff_r9 = (int *)unaff_r7[4];
  unaff_r7[3] = (int)unaff_r8;
LAB_0c62eb7a:
  if (unaff_r8[2] << 0x1f < 0) goto code_r0x0c62eb82;
  goto LAB_0c62ebaa;
code_r0x0c62eb82:
  uVar1 = *(ushort *)(unaff_r5[1] + 4);
  *unaff_r9 = *unaff_r9 + 1;
  param_2 = unaff_r6 - (uVar1 + 7 & 0xfffffff8);
  param_1 = *unaff_r8;
  goto code_r0x0c62eba2;
LAB_0c62ea86:
  iVar3 = unaff_r7[1];
joined_r0x0c62eb64:
  if (iVar3 != 0) {
    iVar4 = unaff_r7[1];
  }
LAB_0c62ea90:
  FUN_0c12a810(0x2cc074bc,unaff_r4,iVar4);
  aod_alarm_cb(unaff_r8);
  aod_alarm_cb(unaff_r7[4]);
  return;
}


