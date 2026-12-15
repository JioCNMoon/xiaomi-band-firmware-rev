// FUN_0c1c8918 @ 0xc1c8918  (thumb)

undefined4 FUN_0c1c8918(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar6 = 0;
  uRam200fde54 = FUN_0ca40f68(*param_2);
  uVar7 = 0;
LAB_0c1c893c:
  iVar2 = FUN_0ca543d4(param_1,param_2,0x2cbc24ec);
joined_r0x0c1c8948:
  if (iVar2 == -1) {
    if (iVar6 != 0) {
      piVar3 = (int *)FUN_0ca54430();
      if (iVar6 == 2) {
        if (1 < param_1 - *piVar3) {
          piVar3 = (int *)FUN_0ca54430();
          uVar8 = param_2[*piVar3];
          uVar4 = FUN_0c32a774(2,0);
          piVar3 = (int *)FUN_0ca54430();
          iVar6 = *piVar3 + 1;
          if (iVar6 < param_1) {
            param_2 = param_2 + *piVar3;
            do {
              param_2 = param_2 + 1;
              iVar6 = iVar6 + 1;
              FUN_0c32a7e8(uVar4,*param_2);
            } while (param_1 != iVar6);
          }
          uVar8 = FUN_0c1c8558(uVar8,uVar7,uVar4);
          FUN_0c32a7a8(uVar4,0);
          FUN_0ca57f88(uVar7);
          return uVar8;
        }
      }
      else if (0 < param_1 - *piVar3) {
        if (iVar6 == 3) {
          piVar3 = (int *)FUN_0ca54430();
          uVar4 = FUN_0c1c882c(param_2[*piVar3],uVar7);
          FUN_0ca57f88(uVar7);
          return uVar4;
        }
        if (iVar6 != 1) {
          FUN_0ca57f88(uVar7);
          return 0xfffffffe;
        }
        piVar3 = (int *)FUN_0ca54430();
        uVar4 = FUN_0c1c8718(param_2[*piVar3]);
        FUN_0ca57f88(uVar7);
        return uVar4;
      }
    }
    goto LAB_0c1c8aba;
  }
  switch(iVar2) {
  case 0x43:
    goto code_r0x0c1c8a24;
  case 0x56:
    FUN_0ca4688c(0x2cbc24c0,0x2cd9f0dc);
    goto LAB_0c1c893c;
  case 99:
    if (iVar6 == 0) {
      iVar6 = 2;
      goto LAB_0c1c893c;
    }
    break;
  case 0x67:
    uRam200fde4c = 1;
    goto LAB_0c1c893c;
  case 0x74:
    if (iVar6 == 0) {
      iVar6 = 1;
      goto LAB_0c1c893c;
    }
    break;
  case 0x76:
    uRam200fde50 = 1;
    goto LAB_0c1c893c;
  case 0x78:
    if (iVar6 == 0) {
      iVar6 = 3;
      goto LAB_0c1c893c;
    }
    break;
  case 0x7a:
    goto code_r0x0c1c898e;
  }
LAB_0c1c8aba:
  FUN_0c1c8524(uVar7);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x54,0xc1c8ac0);
  (*pcVar1)();
code_r0x0c1c898e:
  uRam200fde48 = 1;
  iVar2 = FUN_0ca543d4(param_1,param_2,0x2cbc24ec,1,param_4);
  goto joined_r0x0c1c8948;
code_r0x0c1c8a24:
  puVar5 = (undefined4 *)FUN_0ca54424();
  uVar7 = FUN_0ca4e878(*puVar5);
  goto LAB_0c1c893c;
}


