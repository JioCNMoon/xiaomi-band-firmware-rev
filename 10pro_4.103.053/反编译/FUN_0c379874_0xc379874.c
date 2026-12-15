// FUN_0c379874 @ 0xc379874  (thumb)

undefined4 FUN_0c379874(undefined4 param_1,int *param_2,uint *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  
  if ((param_2 == (int *)0x0) || (param_3 == (uint *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc08b84,0x2cda2fd0,0x97);
  }
  else {
    iVar2 = FUN_0c36f068(3,4,0);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc08a70,0x2cda2fd0,0x9e);
    }
    else {
      puVar3 = (undefined2 *)FUN_0c36e4bc();
      if (puVar3 != (undefined2 *)0x0) {
        FUN_0ca4ef40(6,0,0x2cc08af4,0x2cda2fd0,0xa9,*puVar3);
        if (puVar3[2] == 4) {
          *param_3 = (uint)(ushort)puVar3[6];
          uVar1 = puVar3[6];
          iVar4 = ps_record_2((uint)uVar1,100);
          if (iVar4 != 0) {
            func_0x0c595e30(iVar4,puVar3 + 8,(uint)uVar1 * 100);
            *param_2 = iVar4;
          }
        }
        FUN_0c36f0a4(iVar2);
        FUN_0c36f0a4(puVar3);
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cc08acc,0x2cda2fd0,0xa4);
      FUN_0c36f0a4(iVar2);
    }
  }
  return 0xffffffff;
}


