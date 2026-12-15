// FUN_0c6c369c @ 0xc6c369c  (thumb)

void FUN_0c6c369c(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ba64,0x2cbd1080,0x2cdd154c);
  }
  else {
    pbVar2 = pbRam20108e18;
    if (pbRam20108e18 == (byte *)0x0) {
      pbVar1 = (byte *)func_0x0c596910(0x8c);
      pbRam20108e18 = pbVar1;
      if (pbVar1 == (byte *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc6ba7c,0x2cbd1080,0x2cdd154c);
        return;
      }
      uVar3 = FUN_0c6bf01c();
      pbVar2 = pbRam20108e18;
      *(undefined4 *)(pbVar1 + 0xc) = uVar3;
    }
    if (*(int *)(pbVar2 + 0xc) != 0) {
      uVar3 = 0;
      *pbVar2 = 0;
      auStack_30[0] = 1;
      uStack_2c = 0x430005;
      uStack_28 = (uint)*pbVar2;
      uStack_24 = 0;
      (**(code **)(*(int *)(pbVar2 + 0xc) + 0x2c))(*(int *)(pbVar2 + 0xc),auStack_30);
      (**(code **)(*(int *)(pbRam20108e18 + 0xc) + 0x24))(*(int *)(pbRam20108e18 + 0xc),0);
      (**(code **)(*(int *)(pbRam20108e18 + 0xc) + 0x8c))
                (*(int *)(pbRam20108e18 + 0xc),0xc6c1c15,param_2,0);
      (**(code **)(*(int *)(pbRam20108e18 + 0xc) + 0x90))
                (*(int *)(pbRam20108e18 + 0xc),0xc6c1ef5,param_2,0);
      (**(code **)(*(int *)(pbRam20108e18 + 0xc) + 0xf0))
                (*(int *)(pbRam20108e18 + 0xc),0xc6c1c2d,param_2,0);
      (**(code **)(*(int *)(pbRam20108e18 + 0xc) + 0x9c))
                (*(int *)(pbRam20108e18 + 0xc),0xc6c1bfd,param_2,0);
      (**(code **)(*(int *)(pbRam20108e18 + 0xc) + 0xa0))
                (*(int *)(pbRam20108e18 + 0xc),0xc6c1be5,param_2,0);
      (**(code **)(*(int *)(pbRam20108e18 + 0xc) + 0xe0))
                (*(int *)(pbRam20108e18 + 0xc),0xc6c2031,param_2,0);
      (**(code **)(*(int *)(pbRam20108e18 + 0xc) + 0xa4))
                (*(int *)(pbRam20108e18 + 0xc),0xc6c1c6d,param_2,0);
      (**(code **)(*(int *)(pbRam20108e18 + 0xc) + 0xa8))
                (*(int *)(pbRam20108e18 + 0xc),0xc6c1bcd,param_2,0);
      pbVar2 = pbRam20108e18;
      if (pbRam20108e18 == (byte *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd16b8);
        uVar3 = 0;
        pbVar2 = pbRam20108e18;
      }
      else if (pbRam20108e18[0x61] == 0) {
        uVar3 = FUN_0c6c2850(param_2,1);
        pbVar2 = pbRam20108e18;
      }
      else {
        pbRam20108e18[0x62] = 1;
      }
      (**(code **)(*(int *)(pbVar2 + 0xc) + 0x30))();
      (**(code **)(*(int *)(pbRam20108e18 + 0xc) + 0xd8))
                (*(int *)(pbRam20108e18 + 0xc),0xc6c354d,uVar3,param_2);
      (**(code **)(*(int *)(pbRam20108e18 + 0xc) + 0xdc))
                (*(int *)(pbRam20108e18 + 0xc),0xc6c1fcd,uVar3,0);
      (**(code **)(*(int *)(pbRam20108e18 + 0xc) + 0xe4))
                (*(int *)(pbRam20108e18 + 0xc),0xc6c1c49,uVar3,0);
      (**(code **)(*(int *)(pbRam20108e18 + 0xc) + 0xe8))
                (*(int *)(pbRam20108e18 + 0xc),0xc6c1f6d,uVar3,0);
      (**(code **)(*(int *)(pbRam20108e18 + 0xc) + 0xec))
                (*(int *)(pbRam20108e18 + 0xc),0xc6c1f15,uVar3,0);
                    /* WARNING: Could not recover jumptable at 0x0c6c37f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(pbRam20108e18 + 0xc) + 0xf4))
                (*(int *)(pbRam20108e18 + 0xc),0xc6c1bb1,uVar3,0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc61358,0x2cbd1080,0x2cdd154c);
    if (pbRam20108e18 != (byte *)0x0) {
      func_0x0c596b38();
      pbRam20108e18 = (byte *)0x0;
    }
  }
  return;
}


