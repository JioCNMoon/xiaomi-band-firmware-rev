// FUN_0c7aa338 @ 0xc7aa338  (thumb)

undefined8
FUN_0c7aa338(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((iRam2013ce38 == 0) || (iVar2 = FUN_0c1bdb50(param_3,param_4,iRam2013ce38), iVar2 == 0)) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8af70,0x11b,0x2cc8afd4,0x2cc8af7c,0x2cb343d8,0x2cc89a7c);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc7aa3c6);
    (*pcVar1)();
  }
  iVar4 = *(int *)(*(int *)(*(int *)(iVar2 + 0x1c) + 8) + 0x18);
  uStack_28 = 0;
  uStack_24 = 3;
  iVar3 = iVar4 + param_5 * 0xc;
  if (iVar3 == 0) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8b014,0x1cd,0x2cc8b0d8,0x2cc8b020,0x2cb343d8,0x2cc89bb8);
  }
  if (*(char *)(iVar4 + param_5 * 0xc) != '\x04') {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8b014,0x1ce,0x2cc8b118,0x2cc8b020,0x2cb343d8,0x2cc8adc4);
  }
  iVar2 = FUN_0c7a9ff4(iVar2,*(undefined4 *)(iVar3 + 8),param_1,&uStack_28);
  if (iVar2 != 0) {
    return CONCAT44(uStack_24,uStack_28);
  }
  return 0x600000000;
}


