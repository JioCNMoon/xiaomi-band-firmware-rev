// FUN_0c9f2610 @ 0xc9f2610  (thumb)

undefined4 FUN_0c9f2610(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c60c160(param_1,1,0x2ccbbdc8);
  uVar2 = *puVar1;
  uVar3 = uVar2;
  uVar4 = param_1;
  FUN_0c130d20(6,0x2ccbbe08,0x2cb89a74,0x2cdc1e48,uVar2,param_1);
  if (*(char *)(puVar1 + 2) != '\0') {
    *(undefined1 *)(puVar1 + 2) = 0;
    FUN_0c2266f8(uVar2);
    FUN_0c21b874(uVar2,&UNK_0cab23a5);
    FUN_0c609f5c(param_1,uVar2);
    FUN_0c609d88(param_1);
    FUN_0c60a8d8(param_1,0xfff0b9d8);
    return 0;
  }
  FUN_0c130d20(4,0x2ccbbe24,0x2cb89a74,0x2cdc1e48,uVar3,uVar4);
  return 0;
}


