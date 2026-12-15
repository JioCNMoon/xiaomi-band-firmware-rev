// FUN_0c3799b8 @ 0xc3799b8  (thumb)

undefined4 FUN_0c3799b8(undefined4 param_1,int param_2,int *param_3,uint *param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((param_2 == 0) || (uVar2 = func_0x0c5975d8(param_2), 0xb < uVar2)) {
    FUN_0ca4ef40(3,0,0x2cc08be0,0x2cda2f9c,0xd4);
  }
  else {
    iVar3 = FUN_0c36f068(3,6,0xc);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc08a70,0x2cda2f9c,0xdb);
    }
    else {
      FUN_0ca46938(&uStack_2c,0xc,0x2cbe8de4,param_2);
      *(undefined4 *)(iVar3 + 0xc) = uStack_2c;
      *(undefined4 *)(iVar3 + 0x10) = uStack_28;
      *(undefined4 *)(iVar3 + 0x14) = uStack_24;
      puVar4 = (undefined2 *)FUN_0c36e4bc(iVar3);
      if (puVar4 != (undefined2 *)0x0) {
        FUN_0ca4ef40(6,0,0x2cc08af4,0x2cda2f9c,0xea,*puVar4);
        if (puVar4[2] == 6) {
          *param_4 = (uint)(ushort)puVar4[6];
          uVar1 = puVar4[6];
          iVar5 = ps_record_2((uint)uVar1,4);
          if (iVar5 != 0) {
            func_0x0c595e30(iVar5,puVar4 + 8,(uint)uVar1 << 2);
            *param_3 = iVar5;
          }
        }
        FUN_0c36f0a4(iVar3);
        FUN_0c36f0a4(puVar4);
        return 0;
      }
      FUN_0c36f0a4(iVar3);
      FUN_0ca4ef40(3,0,0x2cc08acc,0x2cda2f9c,0xe6);
    }
  }
  return 0xffffffff;
}


