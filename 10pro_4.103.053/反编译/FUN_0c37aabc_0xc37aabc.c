// FUN_0c37aabc @ 0xc37aabc  (thumb)

undefined4 FUN_0c37aabc(int *param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  
  if ((param_1 == (int *)0x0) || (param_2 == (uint *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc08e24,0x2cda3190,0x9f);
  }
  else {
    iVar1 = FUN_0c36f068(6,6,0xc);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc08a70,0x2cda3190,0xa6);
    }
    else {
      FUN_0ca4ee20(iVar1 + 0xc,param_3,0xb);
      puVar2 = (undefined2 *)FUN_0c36e4bc(iVar1);
      if (puVar2 != (undefined2 *)0x0) {
        FUN_0ca4ef40(6,0,0x2cc08af4,0x2cda3190,0xb4,*puVar2);
        if (puVar2[2] == 6) {
          *param_2 = (uint)(ushort)puVar2[6];
          uVar4 = (uint)(ushort)puVar2[6];
          if ((uVar4 != 0) && (iVar3 = ps_record_2(uVar4,0xa4), iVar3 != 0)) {
            func_0x0c595e30(iVar3,puVar2 + 8,uVar4 * 0xa4);
            *param_1 = iVar3;
          }
        }
        FUN_0c36f0a4(iVar1);
        FUN_0c36f0a4(puVar2);
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cc08acc,0x2cda3190,0xaf);
      FUN_0c36f0a4(iVar1);
    }
  }
  return 0xffffffff;
}


