// FUN_0c999514 @ 0xc999514  (thumb)

void FUN_0c999514(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = (**(code **)(param_1 + 0x60))(param_1,param_2,*(undefined4 *)(param_1 + 0x5c));
  iVar4 = param_1 + 0x88;
  pbVar2 = (byte *)func_0x0ca00c98(iVar4);
  do {
    if (pbVar2 == (byte *)0x0) {
LAB_0c99954e:
      if (param_3 != 0) {
        (**(code **)(param_1 + 100))(param_1,param_2,*(undefined4 *)(param_1 + 0x5c));
        FUN_0c999128(param_1);
        return;
      }
      iVar4 = (**(code **)(param_1 + 100))(param_1,param_2,*(undefined4 *)(param_1 + 0x5c));
LAB_0c999560:
      func_0x0ca006e8(iVar4,0);
      iVar4 = func_0x0ca00e08(iVar4,0,2);
      iVar3 = func_0x0ca00e08(param_1,0,0x14);
      *(int *)(param_1 + 0x520) = *(int *)(param_1 + 0x520) - (iVar4 + iVar3);
      FUN_0c999128(param_1);
      return;
    }
    if ((*pbVar2 == uVar1) && (*(int *)(pbVar2 + 0xc) != 0)) {
      func_0x0ca00648(iVar4);
      iVar4 = *(int *)(pbVar2 + 0xc);
      if (iVar4 != 0) {
        func_0x0ca008d0(pbVar2);
        if (param_3 != 0) {
          FUN_0c999004(iVar4,param_1);
          (**(code **)(param_1 + 0x68))(param_1,iVar4,param_2,*(undefined4 *)(param_1 + 0x5c));
          FUN_0c999128(param_1);
          return;
        }
        FUN_0c999004(iVar4,param_1);
        (**(code **)(param_1 + 0x68))(param_1,iVar4,param_2,*(undefined4 *)(param_1 + 0x5c));
        goto LAB_0c999560;
      }
      goto LAB_0c99954e;
    }
    pbVar2 = (byte *)func_0x0ca00fb8(iVar4);
  } while( true );
}


