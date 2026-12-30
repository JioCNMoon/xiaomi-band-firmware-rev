// FUN_0c016748 @ 0xc016748  (thumb)

undefined4 FUN_0c016748(char *param_1,undefined4 param_2,short param_3)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  
  func_0x0c02958c(param_1 + *(ushort *)(param_1 + 2000));
  *(short *)(param_1 + 2000) = param_3 + *(short *)(param_1 + 2000);
  while ((((0x10 < *(ushort *)(param_1 + 2000) && (*param_1 == -5)) && (param_1[1] == -6)) &&
         ((param_1[2] == -4 && (param_1[3] == -1))))) {
    AlgoWA(param_1,param_1 + 0x7d6,&uStack_34);
    pcVar3 = param_1 + 4;
    uVar1 = 4;
    do {
      uVar4 = uVar1;
      pcVar2 = pcVar3;
      if (*(ushort *)(param_1 + 2000) - 4 < uVar4) goto LAB_0c0167ac;
      pcVar3 = pcVar2 + 1;
      uVar1 = uVar4 + 1;
    } while (((*pcVar2 != -5) || (*pcVar3 != -6)) || ((pcVar2[2] != -4 || (pcVar2[3] != -1))));
    FUN_0c016294(param_1,uStack_34,uStack_30,uStack_2c,uStack_28,uStack_24 & 0xff);
    uVar1 = uVar4 & 0xffff;
    if (*(ushort *)(param_1 + 2000) < uVar1) {
      func_0x0c0295c4(4,0x2009ef00,0x200a16d6,(int)cRam2cd5489c,0x2009ef00,uVar1,
                      (uint)*(ushort *)(param_1 + 2000));
    }
    else {
      func_0x0c02935c(param_1,param_1 + uVar1,2000 - uVar1 & 0xffff);
      *(short *)(param_1 + 2000) = *(short *)(param_1 + 2000) - (short)uVar4;
    }
  }
LAB_0c0167ac:
  *(undefined2 *)(param_1 + 0x7d2) = *(undefined2 *)(param_1 + 2000);
  return 0;
}


