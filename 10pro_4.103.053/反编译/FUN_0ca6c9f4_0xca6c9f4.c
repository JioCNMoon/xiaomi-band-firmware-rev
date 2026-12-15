// FUN_0ca6c9f4 @ 0xca6c9f4  (thumb)

int FUN_0ca6c9f4(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *extraout_r1;
  int iVar3;
  
  switch(param_1) {
  case 0xff01:
    iVar3 = FUN_0c9e1fd0(param_2);
    break;
  case 0xff02:
    iVar3 = FUN_0ca6d6d4(param_2);
    break;
  case 0xff03:
    FUN_0ca63a70(3);
    iVar3 = FUN_0c9e34e0(param_2);
    break;
  case 0xff04:
    uRam200b9214 = 7;
    FUN_0ca63a70(1);
    iVar3 = FUN_0c9e3594(param_2);
    break;
  case 0xff05:
    if (param_2 != (undefined4 *)0x0) {
      switch(*param_2) {
      case 0:
        FUN_0c9f2dec(param_2[1],param_2[4]);
        break;
      case 1:
        FUN_0c9f2e24(param_2[1],(int)*(char *)(param_2 + 2));
        break;
      case 2:
        FUN_0c9f2f38(param_2[1],(int)*(char *)(param_2 + 2));
        break;
      case 3:
        uVar2 = FUN_0c9f32f0(param_2[1],(int)*(char *)(param_2 + 2));
        param_2[3] = uVar2;
        break;
      case 4:
        uVar2 = FUN_0c9f3d98(param_2[1]);
        param_2[2] = uVar2;
        break;
      case 5:
        iVar3 = FUN_0c9f3bd0(param_2[1],(int)*(char *)(param_2 + 2));
        goto code_r0x0ca6ca38;
      case 6:
        uVar2 = FUN_0c9f3dbc(param_2[1]);
        param_2[2] = uVar2;
        break;
      default:
        goto code_r0x0ca6cb06;
      }
      return 0;
    }
    FUN_0ca3dfe4(0x2ccff7f4,0x1c4,0);
    param_2 = extraout_r1;
code_r0x0ca6cafa:
    FUN_0ca3dfe4(0x2ccff7f4,0x357,param_2);
code_r0x0ca6cb06:
    iVar3 = 0x16;
    goto code_r0x0ca6ca20;
  default:
    iVar3 = 0x19;
    goto code_r0x0ca6ca20;
  case 0xff07:
    if (param_2 == (undefined4 *)0x0) goto code_r0x0ca6cb06;
    iVar3 = FUN_0c9ed2c0(*(undefined1 *)param_2,param_2[1],*(undefined2 *)(param_2 + 2),
                         *(undefined1 *)((int)param_2 + 10),param_4);
    break;
  case 0xff14:
    if (param_2 == (undefined4 *)0x0) goto code_r0x0ca6cafa;
    iVar3 = FUN_0c9e3510(param_2);
  }
code_r0x0ca6ca38:
  if (-1 < iVar3) {
    return iVar3;
  }
  iVar3 = -iVar3;
code_r0x0ca6ca20:
  piVar1 = (int *)FUN_0ca40254();
  *piVar1 = iVar3;
  return -1;
}


