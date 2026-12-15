// FUN_0c35b530 @ 0xc35b530  (thumb)

void FUN_0c35b530(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  puVar3 = (undefined4 *)FUN_0ca58054(0x28);
  if (puVar3 == (undefined4 *)0x0) {
    iVar4 = FUN_0c367338(3);
    if (iVar4 != 0) {
      uVar5 = FUN_0c347c5c(param_1);
      FUN_0ca4ef40(3,0,0x2cbfd628,0x2cda0184,uVar5);
    }
  }
  else {
    puVar3[2] = *param_1;
    uVar1 = *(undefined2 *)(param_1 + 1);
    *(undefined1 *)((int)puVar3 + 0xe) = 0;
    *(undefined2 *)(puVar3 + 3) = uVar1;
    puVar2 = puRam20101e2c;
    *puVar3 = 0x20101e28;
    puVar3[1] = puVar2;
    *puRam20101e2c = puVar3;
    puRam20101e2c = puVar3;
  }
  return;
}


