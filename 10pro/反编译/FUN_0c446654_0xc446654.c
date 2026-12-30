// FUN_0c446654 @ 0xc446654  (thumb)

void FUN_0c446654(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  ushort *puVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  
  while( true ) {
    iVar4 = unaff_r4;
    FUN_0c408560(param_1,param_2,param_3,param_4);
    iVar2 = FUN_0c408ae0(iVar4);
    if (iVar2 != 0) {
      FUN_0c448114();
    }
    if (unaff_r8 == 0) {
      func_0x0c4c8ef0(iVar4,*unaff_r7,0xe,0);
      func_0x0c4c83f0(iVar4,&UNK_0c506051,7,unaff_r6);
    }
    else {
      func_0x0c4c8ef0(iVar4,unaff_r8,0xe,0);
      func_0x0c4c83f0(iVar4,&UNK_0c506051,7,unaff_r6);
    }
    if (unaff_r5 + 1 == unaff_r11) break;
    unaff_r5 = unaff_r5 + 1;
    puVar3 = *(ushort **)(unaff_r9 + 0x10);
    if ((puVar3 == (ushort *)0x0) || ((int)(uint)*puVar3 <= unaff_r5)) {
      FUN_0c408514(unaff_r7[1]);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc4467ae);
      (*pcVar1)();
    }
    unaff_r6 = *(int *)(puVar3 + 2) + unaff_r5 * 0x18;
    param_1 = FUN_0c408514(unaff_r7[1]);
    param_3 = *(undefined4 *)(unaff_r6 + 0x10);
    param_4 = 0;
    param_2 = 0x2cb97100;
    unaff_r4 = param_1;
    unaff_r8 = iVar4;
  }
  return;
}


