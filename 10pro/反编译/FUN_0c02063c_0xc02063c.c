// FUN_0c02063c @ 0xc02063c  (FUN_0c3a2658)

void FUN_0c02063c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    iVar2 = param_1[2];
    if (iVar2 != 0) {
      func_0x0c020a44(*(undefined4 *)(iVar2 + 0x214));
      func_0x0c020a44(*(undefined4 *)(iVar2 + 0x218));
      func_0x0c020a44(*(undefined4 *)(iVar2 + 0x21c));
      func_0x0c020a44(*(undefined4 *)(iVar2 + 0x220));
      func_0x0c020a44(*(undefined4 *)(iVar2 + 0x224));
      func_0x0c020a44(*(undefined4 *)(iVar2 + 0x228));
      func_0x0c020a44(*(undefined4 *)(iVar2 + 0x22c));
      func_0x0c020a44(*(undefined4 *)(iVar2 + 0x230));
      func_0x0c0293fc(*(undefined4 *)(iVar2 + 600));
      func_0x0c0293fc(*(undefined4 *)(iVar2 + 0x25c));
      func_0x0c020adc(*(undefined4 *)(iVar2 + 0x260));
      func_0x0c029584(*(undefined4 *)(iVar2 + 0x264));
      func_0x0c020e34(*(undefined4 *)(iVar2 + 0x268));
      func_0x0c0293a4(iVar2 + 0x234);
      *(undefined4 *)(iVar2 + 0x234) = 0;
      func_0x0c0293a4(iVar2 + 0x238);
      pcVar1 = pcRam200e0e44;
      *(undefined4 *)(iVar2 + 0x238) = 0;
      (*pcVar1)(iVar2);
    }
    iVar2 = *param_1;
    if (iVar2 != 0) {
      func_0x0c020a44(*(undefined4 *)(iVar2 + 0x68));
      func_0x0c0293fc(*(undefined4 *)(iVar2 + 0x88));
      func_0x0c029584(*(undefined4 *)(iVar2 + 0x8c));
      (*pcRam200e0e44)(iVar2);
    }
    iVar2 = param_1[1];
    if (iVar2 != 0) {
      func_0x0c020a44(*(undefined4 *)(iVar2 + 0x608));
      func_0x0c020a44(*(undefined4 *)(iVar2 + 0x604));
      func_0x0c020a44(*(undefined4 *)(iVar2 + 0x60c));
      func_0x0c020a44(*(undefined4 *)(iVar2 + 0x610));
      func_0x0c020adc(*(undefined4 *)(iVar2 + 0x614));
      func_0x0c0293fc(*(undefined4 *)(iVar2 + 0x618));
      func_0x0c029584(*(undefined4 *)(iVar2 + 0x61c));
      func_0x0c029584(*(undefined4 *)(iVar2 + 0x620));
      func_0x0c020e34(*(undefined4 *)(iVar2 + 0x624));
      func_0x0c020e34(*(undefined4 *)(iVar2 + 0x628));
      (*pcRam200e0e44)(iVar2);
    }
    (*pcRam200e0e44)(param_1);
    func_0x0c0295c4(4,0x200a1abd,0x200a27f1,(int)cRam2cd5489c,0x200a1abd,param_2,param_3);
  }
  return;
}


