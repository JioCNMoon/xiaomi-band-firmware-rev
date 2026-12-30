// FUN_0c5e7dc4 @ 0xc5e7dc4  (thumb)

void FUN_0c5e7dc4(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [36];
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd435d8);
  if (param_2 != 0) {
    return;
  }
  func_0x0c4c8980(auStack_30,0,0x20);
  iVar2 = FUN_0c31b204(0x2cb95c6c,auStack_30,0x20);
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cba9320,0x2cbc7a78,0x2cd435bc,0);
  }
  else {
    cVar1 = FUN_0c12bcd8(auStack_30);
    iVar2 = (int)cVar1;
    FUN_0c130d20(6,0x2cba9320,0x2cbc7a78,0x2cd435bc,iVar2);
    if (iVar2 == 1) {
      uVar3 = 0x78;
      goto LAB_0c5e7e08;
    }
    if (iVar2 == 2) {
      uVar3 = 600;
      goto LAB_0c5e7e08;
    }
  }
  uVar3 = 10;
LAB_0c5e7e08:
  FUN_0c9d9c70(0x53000d,uVar3);
  return;
}


