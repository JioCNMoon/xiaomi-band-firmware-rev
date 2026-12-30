// FUN_0c6323a0 @ 0xc6323a0  (thumb)

undefined4 FUN_0c6323a0(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int extraout_r1;
  int unaff_r8;
  undefined4 uVar9;
  
  uRam20125654 = FUN_0c1252e8(*param_2);
  iVar8 = unaff_r8;
LAB_0c6323bc:
  iVar3 = FUN_0c135ba8(param_1,param_2);
joined_r0x0c6323c8:
  if (iVar3 == -1) {
    if (unaff_r8 != 0) {
      piVar4 = (int *)FUN_0c135bfc();
      if (unaff_r8 == 2) {
        if (1 < param_1 - *piVar4) {
          piVar4 = (int *)FUN_0c135bfc();
          uVar9 = param_2[*piVar4];
          uVar5 = zhcK(2,0);
          piVar4 = (int *)FUN_0c135bfc();
          iVar3 = *piVar4 + 1;
          if (iVar3 < param_1) {
            param_2 = param_2 + *piVar4;
            do {
              param_2 = param_2 + 1;
              iVar3 = iVar3 + 1;
              FUN_0c2cd078(uVar5,*param_2);
            } while (param_1 != iVar3);
          }
          uVar9 = FUN_0c631fd8(uVar9,iVar8,uVar5);
          FUN_0c2cd03c(uVar5,0);
          aod_alarm_cb(iVar8);
          return uVar9;
        }
      }
      else if (0 < param_1 - *piVar4) {
        if (unaff_r8 == 3) {
          piVar4 = (int *)FUN_0c135bfc();
          uVar5 = FUN_0c6322ac(param_2[*piVar4],iVar8);
          aod_alarm_cb(iVar8);
          return uVar5;
        }
        if (unaff_r8 == 1) {
          piVar4 = (int *)FUN_0c135bfc();
          uVar5 = head_add_content(param_2[*piVar4]);
          aod_alarm_cb(iVar8);
          return uVar5;
        }
        aod_alarm_cb(iVar8);
        return 0xfffffffe;
      }
    }
    goto LAB_0c63253a;
  }
  switch(iVar3) {
  case 0x43:
    goto code_r0x0c6324a4;
  case 0x56:
    FUN_0c12a810(0x2cc08e20,0x2ccfe0f4);
    goto LAB_0c6323bc;
  case 99:
    if (unaff_r8 == 0) {
      unaff_r8 = 2;
      goto LAB_0c6323bc;
    }
    break;
  case 0x67:
    uRam2012564c = 1;
    goto LAB_0c6323bc;
  case 0x74:
    if (unaff_r8 == 0) {
      unaff_r8 = 1;
      goto LAB_0c6323bc;
    }
    break;
  case 0x76:
    uRam20125650 = 1;
    goto LAB_0c6323bc;
  case 0x78:
    if (unaff_r8 == 0) {
      unaff_r8 = 3;
      goto LAB_0c6323bc;
    }
    break;
  case 0x7a:
    goto code_r0x0c63240e;
  }
LAB_0c63253a:
  FUN_0c631fa4(iVar8);
  uVar1 = *(undefined2 *)(extraout_r1 + 0x32);
  uVar7 = FUN_0c12bcd8(0x12);
  uVar2 = (undefined1)uVar1;
  iVar8 = FUN_0c304484(uVar2);
  if (iVar8 != 0) {
    iVar8 = FUN_0c304484(uVar7 & 0xff);
    if (iVar8 != 0) {
      FUN_0c2eff64(param_2,&stack0x00000000,uVar2,uVar7 & 0xff);
      return 0;
    }
  }
  FUN_0c12a810(0x2cc08f28,uVar1,uVar7);
  return 0xffffffff;
code_r0x0c63240e:
  uRam20125648 = 1;
  iVar3 = FUN_0c135ba8(param_1,param_2);
  goto joined_r0x0c6323c8;
code_r0x0c6324a4:
  puVar6 = (undefined4 *)q0F();
  iVar8 = FUN_0c1306b4(*puVar6);
  goto LAB_0c6323bc;
}


