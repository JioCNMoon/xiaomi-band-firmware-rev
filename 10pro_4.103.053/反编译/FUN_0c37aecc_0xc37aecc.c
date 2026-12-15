// FUN_0c37aecc @ 0xc37aecc  (thumb)

undefined4 FUN_0c37aecc(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  
  iVar1 = FUN_0c36f068(6,0xb,0x10);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc08a70,0x2cda30f4,0x168);
  }
  else {
    *(undefined4 *)(iVar1 + 0x18) = param_3;
    FUN_0ca4ee20(iVar1 + 0xc,param_2,0xb);
    puVar2 = (undefined2 *)FUN_0c36e4bc(iVar1);
    if (puVar2 != (undefined2 *)0x0) {
      FUN_0ca4ef40(6,0,0x2cc08af4,0x2cda30f4,0x178,*puVar2);
      if ((puVar2[2] == 0xb) && (iVar3 = ps_record_2(1,*(int *)(puVar2 + 6) + 1), iVar3 != 0)) {
        func_0x0c595e30(iVar3,puVar2 + 8,*(undefined4 *)(puVar2 + 6));
        *param_1 = iVar3;
      }
      FUN_0c36f0a4(iVar1);
      FUN_0c36f0a4(puVar2);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc08acc,0x2cda30f4,0x173);
    FUN_0c36f0a4(iVar1);
  }
  return 0xffffffff;
}


