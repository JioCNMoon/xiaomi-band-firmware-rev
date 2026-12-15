// FUN_0c8ddb9c @ 0xc8ddb9c  (thumb)

undefined4 FUN_0c8ddb9c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c1a00b4(param_1,1,0x2ccceafc);
  uVar2 = *puVar1;
  uVar3 = uVar2;
  uVar4 = param_1;
  FUN_0ca4ef40(6,0,0x2ccceb3c,0x2cbbcc08,0x2ce00fec,uVar2,param_1);
  if (*(char *)(puVar1 + 2) != '\0') {
    *(undefined1 *)(puVar1 + 2) = 0;
    FUN_0c283d44(uVar2);
    FUN_0c278508(uVar2,0xc8dd929);
    FUN_0c19e294(param_1,uVar2);
    FUN_0c19e0bc(param_1);
    FUN_0c19ec14(param_1,0xfff0b9d8);
    return 0;
  }
  FUN_0ca4ef40(4,0,0x2ccceb58,0x2cbbcc08,0x2ce00fec,uVar3,uVar4);
  return 0;
}


