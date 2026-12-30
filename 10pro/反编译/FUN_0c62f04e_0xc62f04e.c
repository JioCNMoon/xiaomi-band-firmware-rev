// FUN_0c62f04e @ 0xc62f04e  (thumb)

undefined4 FUN_0c62f04e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int unaff_r4;
  int unaff_r5;
  int *piVar6;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r10;
  undefined8 uVar7;
  float unaff_s16;
  
code_r0x0c62f04e:
  iVar4 = sgateway(param_1,param_2);
  if (iVar4 < 0) {
LAB_0c62eff8:
    FUN_0c12ab30(0x2cc075c4);
    uVar2 = 1;
  }
  else {
LAB_0c62efa8:
    iVar1 = FUN_0c135ba8();
    if (iVar1 != -1) {
      switch(iVar1) {
      case 0x54:
        unaff_r7[1] = 1;
        goto LAB_0c62efa8;
      default:
        goto LAB_0c62eff8;
      case 0x62:
        goto code_r0x0c62f044;
      case 0x6c:
        unaff_r6 = 1;
        goto LAB_0c62efa8;
      case 0x6e:
        puVar3 = (undefined4 *)q0F();
        unaff_r10 = sgateway(*puVar3,0);
        iVar1 = unaff_r10;
        break;
      case 0x72:
        puVar3 = (undefined4 *)q0F();
        uVar7 = FUN_0c12bccc(*puVar3);
        unaff_s16 = (float)FUN_0c67e49c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        iVar1 = (uint)(unaff_s16 < 0.0) << 0x1f;
        break;
      case 0x74:
        puVar3 = (undefined4 *)q0F();
        iVar1 = sgateway(*puVar3,0);
      }
      if (iVar1 < 0) goto LAB_0c62eff8;
      goto LAB_0c62efa8;
    }
    piVar5 = (int *)FUN_0c135bfc();
    if (*piVar5 < unaff_r4) {
      piVar5 = (int *)FUN_0c135bfc();
      uVar2 = *(undefined4 *)(unaff_r5 + *piVar5 * 4);
    }
    else {
      uVar2 = 0;
    }
    unaff_r7[3] = 0;
    iVar1 = FUN_0c62ee14(unaff_r7 + 3,uVar2);
    *unaff_r7 = iVar1;
    if (iVar1 < 1) goto LAB_0c62f13a;
    piVar5 = (int *)unaff_r7[3];
    if (unaff_r7[1] != 0) {
      unaff_r7[4] = 0;
      unaff_r7[5] = 1;
      FUN_0c12ab30(0x2cc07534);
      iVar4 = FUN_0c110d1c(unaff_r7 + 4,1,1000);
      if (iVar4 < 1) goto LAB_0c62f0f2;
      goto LAB_0c62f0e2;
    }
    FUN_0c12a810(0x2cc07584,*unaff_r7);
    piVar6 = piVar5;
    if (piVar5 == (int *)0x0) {
      FUN_0c62e8dc(unaff_s16,unaff_r7 + 3,*unaff_r7,iVar4,unaff_r10);
    }
    else {
      do {
        FUN_0c12a810(0x2cc075a0,*(undefined4 *)piVar6[1],piVar6[2]);
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
      FUN_0c62e8dc(unaff_s16,unaff_r7 + 3,*unaff_r7,iVar4,unaff_r10);
      do {
        iVar4 = *piVar5;
        unaff_r7[3] = iVar4;
        aod_alarm_cb(piVar5);
        piVar5 = (int *)iVar4;
joined_r0x0c62f12a:
      } while (piVar5 != (int *)0x0);
    }
LAB_0c62f13a:
    uVar2 = 0;
  }
  return uVar2;
code_r0x0c62f044:
  puVar3 = (undefined4 *)q0F();
  param_1 = *puVar3;
  param_2 = 0;
  goto code_r0x0c62f04e;
LAB_0c62f0e2:
  iVar4 = FUN_0c11129c(0,(int)unaff_r7 + 0xb,1);
  if (0 < iVar4) {
LAB_0c62f128:
    piVar5 = (int *)unaff_r7[3];
    goto joined_r0x0c62f12a;
  }
LAB_0c62f0f2:
  if (unaff_r6 == 0) goto LAB_0c62f15e;
  while( true ) {
    piVar5 = (int *)unaff_r7[3];
    if (piVar5 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      do {
        piVar5 = (int *)*piVar5;
        iVar4 = iVar4 + 1;
      } while (piVar5 != (int *)0x0);
    }
    FUN_0c12a810(0x2cc07540,iVar4);
    FUN_0c12a810(0x2cc0755c,0x1e,0x2cb51a94);
    iVar4 = FUN_0c62ee14(unaff_r7 + 3,uVar2);
    if ((iVar4 < 0) || (unaff_r6 != 0)) goto LAB_0c62f128;
    FUN_0c12ab30(0x2cc0757c);
    iVar4 = FUN_0c110d1c(unaff_r7 + 4,1,1000);
    if (0 < iVar4) break;
LAB_0c62f15e:
    FUN_0c12ab30(0x2cc0753c);
  }
  goto LAB_0c62f0e2;
}


