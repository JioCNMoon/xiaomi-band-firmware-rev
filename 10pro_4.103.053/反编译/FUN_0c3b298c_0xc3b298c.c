// FUN_0c3b298c @ 0xc3b298c  (thumb)

undefined8
FUN_0c3b298c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((iRam201034a8 == 0) || (iVar2 = FUN_0c21a478(param_3,param_4,iRam201034a8), iVar2 == 0)) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0e7a8,0x139,0x2cc0e80c,0x2cc0e7b4,0x2cd054b0,0x2cc0d160);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc3b2a1a);
    (*pcVar1)();
  }
  iVar4 = *(int *)(*(int *)(*(int *)(iVar2 + 0x1c) + 8) + 0x18);
  uStack_28 = 0;
  uStack_24 = 3;
  iVar3 = iVar4 + param_5 * 0xc;
  if (iVar3 == 0) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0e85c,0x1da,0x2cc0e920,0x2cc0e868,0x2cd054b0,0x2cc0d2a0);
  }
  if (*(char *)(iVar4 + param_5 * 0xc) != '\x04') {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0e85c,0x1db,0x2cc0e964,0x2cc0e868,0x2cd054b0,0x2cc0e5e8);
  }
  iVar2 = FUN_0c3b2608(iVar2,*(undefined4 *)(iVar3 + 8),param_1,&uStack_28);
  if (iVar2 != 0) {
    return CONCAT44(uStack_24,uStack_28);
  }
  return 0x600000000;
}


