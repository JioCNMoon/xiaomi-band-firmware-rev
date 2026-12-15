// FUN_0c5edafc @ 0xc5edafc  (thumb)

undefined4 FUN_0c5edafc(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  
  if (*param_2 == '\0') {
    FUN_0ca4ef40(4,0,0x2cc400c4,0x2cc3f990,0x2cc400f4);
  }
  else {
    pbStack_48 = (byte *)((int)&uStack_3c + 2);
    puStack_28 = &uStack_3c;
    puStack_40 = &uStack_2c;
    uStack_24 = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_3c = 0;
    uStack_30 = 0;
    uStack_20 = 6;
    uStack_2c = 0x10000;
    uStack_44 = 1;
    pcStack_1c = param_2;
    iVar1 = FUN_0c5ec5f0(param_2,&pbStack_48);
    if (iVar1 != -1) {
      uStack_3c = CONCAT22(uStack_3c._2_2_,(short)iVar1);
    }
    if (pbStack_48 != (byte *)0x0) {
      *pbStack_48 = *pbStack_48 & 0xf | 0x10;
    }
    FUN_0c5ea58c(&pbStack_48,0);
    uVar2 = FUN_0c9c1e5c(0x100);
    iVar1 = FUN_0c913260(4,6,&uStack_44,8,uVar2,0x100);
    if (iVar1 - 1U < 0xff) {
      FUN_0ca4ef40(6,0,0x2cc40134,0x2cc3f990,0x2cc400f4,param_2);
      uVar2 = FUN_0c5ed8c0(param_1,uVar2,iVar1);
      return uVar2;
    }
    FUN_0ca4ef40(4,0,0x2cc40100,0x2cc3f990,0x2cc400f4,iVar1);
  }
  return 0xffffffff;
}


