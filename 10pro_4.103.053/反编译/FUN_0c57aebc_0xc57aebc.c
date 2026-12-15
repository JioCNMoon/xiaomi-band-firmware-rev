// FUN_0c57aebc @ 0xc57aebc  (thumb)

int * FUN_0c57aebc(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  code *pcVar7;
  
  if (*(code **)(*param_1 + 0x3c) == (code *)0xc57a9e5) {
    if (param_2 == 0x29) {
      piVar1 = param_1 + 6;
      uVar3 = FUN_0c570668(param_1,piVar1);
      uVar2 = uVar3;
      piVar4 = (int *)FUN_0ca4ef40(6,0,0x2cc34044,0x2cc34040,0x29,uVar3);
      switch(uVar3) {
      case 2:
      case 3:
      case 4:
        goto FUN_0c570614;
      case 5:
        goto FUN_0c57af62;
      case 6:
        goto FUN_0c57afbc;
      case 7:
FUN_0c57b080:
        pcVar7 = *(code **)(*param_1 + 0x60);
        uVar3 = FUN_0c570804(param_1);
        iVar5 = (*pcVar7)(param_1,0x29,piVar1,uVar3);
        if (-1 < iVar5) {
          puVar6 = (undefined4 *)piVar1[10];
          FUN_0ca4ef40(6,0,0x2ccdb1d8,0x2ccdb2b0,0x2ce07f54,*puVar6);
          FUN_0ca4ef40(6,0,0x2ccdb1ec,0x2ccdb2b0,0x2ce07f54,(int)*(char *)(puVar6 + 1));
          FUN_0ca4ef40(6,0,0x2ccdb2bc,0x2ccdb2b0,0x2ce07f54,puVar6[3]);
          FUN_0ca4ef40(6,0,0x2ccdb1c4,0x2ccdb2b0,0x2ce07f54,puVar6[2]);
          FUN_0ca4ef40(6,0,0x2ccdb2d4,0x2ccdb2b0,0x2ce07f54,*(undefined1 *)(puVar6 + 4));
          FUN_0ca4ef40(6,0,0x2ccdb2e8,0x2ccdb2b0,0x2ce07f54,*(undefined1 *)((int)puVar6 + 0x12));
          FUN_0ca4ef40(6,0,0x2ccdb2fc,0x2ccdb2b0,0x2ce07f54,*(undefined1 *)((int)puVar6 + 0x11));
          FUN_0ca4ef40(6,0,0x2ccdb1fc,0x2ccdb2b0,0x2ce07f54,*(undefined1 *)((int)puVar6 + 0x13));
          piVar1 = (int *)FUN_0ca4ef40(6,0,0x2ccdb310,0x2ccdb2b0,0x2ce07f54,puVar6[5]);
          return piVar1;
        }
        goto code_r0x0c57b070;
      default:
        goto LAB_0c57aee0;
      }
    }
    if (param_2 != 0x2a) {
      if (param_2 != 0x2b) {
        return param_1;
      }
      piVar1 = param_1 + 0x12;
      uVar3 = FUN_0c570668(param_1,piVar1);
      uVar2 = uVar3;
      piVar4 = (int *)FUN_0ca4ef40(6,0,0x2cc34044,0x2cc34040,0x2b,uVar3);
      switch(uVar3) {
      case 2:
      case 3:
      case 4:
        goto FUN_0c570614;
      case 5:
        goto FUN_0c57af62;
      case 6:
        goto FUN_0c57afbc;
      case 7:
FUN_0c57b058:
        pcVar7 = *(code **)(*param_1 + 0x60);
        uVar3 = FUN_0c570804(param_1);
        iVar5 = (*pcVar7)(param_1,0x2b,piVar1,uVar3);
        if (-1 < iVar5) {
          puVar6 = (undefined4 *)piVar1[10];
          if (puVar6 != (undefined4 *)0x0) {
            FUN_0ca4ef40(6,0,0x2ccdb1c4,0x2ccdb224,0x2ce07f70,*puVar6);
            FUN_0ca4ef40(6,0,0x2ccdb1d8,0x2ccdb224,0x2ce07f70,puVar6[1]);
            FUN_0ca4ef40(6,0,0x2ccdb1ec,0x2ccdb224,0x2ce07f70,(int)*(char *)(puVar6 + 2));
            FUN_0ca4ef40(6,0,0x2ccdb234,0x2ccdb224,0x2ce07f70,*(undefined2 *)(puVar6 + 3));
            FUN_0ca4ef40(6,0,0x2ccdb24c,0x2ccdb224,0x2ce07f70,*(undefined2 *)((int)puVar6 + 0xe));
            FUN_0ca4ef40(6,0,0x2ccdb268,0x2ccdb224,0x2ce07f70,*(undefined2 *)(puVar6 + 4));
            FUN_0ca4ef40(6,0,0x2ccdb280,0x2ccdb224,0x2ce07f70,*(undefined2 *)((int)puVar6 + 0x12));
            piVar1 = (int *)FUN_0ca4ef40(6,0,0x2ccdb298,0x2ccdb224,0x2ce07f70,
                                         *(undefined2 *)((int)puVar6 + 10));
            return piVar1;
          }
          return (int *)0x0;
        }
        goto code_r0x0c57b070;
      default:
        goto LAB_0c57aee0;
      }
    }
    piVar1 = param_1 + 0x1e;
    uVar3 = FUN_0c570668(param_1,piVar1);
    uVar2 = uVar3;
    piVar4 = (int *)FUN_0ca4ef40(6,0,0x2cc34044,0x2cc34040,0x2a,uVar3);
    switch(uVar3) {
    case 2:
    case 3:
    case 4:
FUN_0c570614:
      FUN_0ca4ef40(3,0,0x2cc32ed8,0x2cc34040,param_2,uVar3);
      if (*(code **)(*param_1 + 0x4c) == (code *)0xc56fac1) {
        iVar5 = 0x2ccef414;
      }
      else {
        iVar5 = (**(code **)(*param_1 + 0x4c))();
        if (iVar5 == 0) {
          return (int *)0x0;
        }
      }
      iVar5 = FUN_0ca284b8(iVar5,0x407,0x1b6);
      piVar1 = (int *)FUN_0c570584(param_1,iVar5,param_2);
      if (iVar5 < 1) {
        return piVar1;
      }
      FUN_0ca2ac70(iVar5);
      uVar2 = FUN_0ca6657c(uRam200b8060);
      piVar1 = (int *)FUN_0ca0f7a0(uVar2,iVar5);
      if ((int)piVar1 < 0) {
        piVar4 = (int *)FUN_0ca40254();
        *piVar4 = -(int)piVar1;
        piVar1 = (int *)0xffffffff;
      }
      return piVar1;
    case 5:
      goto FUN_0c57af62;
    case 6:
FUN_0c57afbc:
      piVar4 = (int *)(**(code **)(*param_1 + 0x40))(param_1,piVar1);
      piVar1[8] = 0x18;
      piVar1[9] = 0;
      return piVar4;
    case 7:
code_r0x0c57b0a6:
      pcVar7 = *(code **)(*param_1 + 0x60);
      uVar3 = FUN_0c570804(param_1);
      iVar5 = (*pcVar7)(param_1,0x2a,piVar1,uVar3);
      if (-1 < iVar5) {
        puVar6 = (undefined4 *)piVar1[10];
        if (puVar6 != (undefined4 *)0x0) {
          FUN_0ca4ef40(6,0,0x2ccdb1c4,0x2ccdb1b4,0x2ce07f88,*puVar6);
          FUN_0ca4ef40(6,0,0x2ccdb1d8,0x2ccdb1b4,0x2ce07f88,puVar6[1]);
          FUN_0ca4ef40(6,0,0x2ccdb1ec,0x2ccdb1b4,0x2ce07f88,(int)*(char *)(puVar6 + 2));
          FUN_0ca4ef40(6,0,0x2ccdb1fc,0x2ccdb1b4,0x2ce07f88,*(undefined1 *)((int)puVar6 + 9));
          piVar1 = (int *)FUN_0ca4ef40(6,0,0x2ccdb210,0x2ccdb1b4,0x2ce07f88,
                                       *(undefined2 *)((int)puVar6 + 10));
          return piVar1;
        }
        return (int *)0x0;
      }
code_r0x0c57b070:
      piVar1 = (int *)(**(code **)(*param_1 + 0x40))(param_1,piVar1);
      if (iVar5 != -1) {
        return piVar1;
      }
      goto code_r0x0c57afa6;
    default:
      goto LAB_0c57aee0;
    }
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0x3c))();
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  uVar3 = FUN_0c570668(param_1,piVar1);
  uVar2 = uVar3;
  piVar4 = (int *)FUN_0ca4ef40(6,0,0x2cc34044,0x2cc34040,param_2,uVar3);
  switch(uVar3) {
  case 2:
  case 3:
  case 4:
    goto FUN_0c570614;
  case 5:
FUN_0c57af62:
    FUN_0ca4ef40(4,0,0x2cc32ef0,0x2cc34040,param_2,uVar2);
    pcVar7 = *(code **)(*param_1 + 0x60);
    uVar2 = FUN_0c570804(param_1);
    piVar4 = (int *)(*pcVar7)(param_1,param_2,piVar1,uVar2);
    if ((int)piVar4 < 0) {
                    /* WARNING: Could not recover jumptable at 0x0c57af96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      piVar1 = (int *)(**(code **)(*param_1 + 0x40))(param_1,piVar1);
      return piVar1;
    }
    break;
  case 6:
    if (2 < param_2 - 0x29U) {
      return piVar4;
    }
    goto FUN_0c57afbc;
  case 7:
    if (param_2 == 0x29) goto FUN_0c57b080;
    if (param_2 == 0x2a) goto code_r0x0c57b0a6;
    if (param_2 == 0x2b) goto FUN_0c57b058;
code_r0x0c57afa6:
    piVar4 = (int *)FUN_0ca4ef40(6,0,0x2cc34060,0x2cc34040,param_2,uVar2);
    break;
  default:
    break;
  }
LAB_0c57aee0:
  return piVar4;
}


