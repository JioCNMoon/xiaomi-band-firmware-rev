// FUN_0c321418 @ 0xc321418  (thumb)

int FUN_0c321418(int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  
  do {
    if (param_1 == 0) {
      return 0;
    }
    if (*(char *)(param_1 + 0xb) == '\x01') {
      pbVar2 = (byte *)(param_1 + 0x16) + *(ushort *)(param_1 + 0x12);
      pbVar1 = (byte *)(param_1 + 0x16);
      while (pbVar4 = pbVar1, pbVar4 < pbVar2) {
        uVar3 = (uint)*pbVar4;
        if (uVar3 == 0) goto LAB_0c321438;
        if (pbVar4[1] - 8 < 2) goto LAB_0c32146c;
        pbVar1 = pbVar2;
        if ((int)uVar3 < (int)pbVar2 - (int)pbVar4) {
          pbVar1 = pbVar4 + uVar3 + 1;
        }
      }
      if ((pbVar4 == pbVar2) || (*pbVar4 == 0)) {
LAB_0c321438:
        func_0x0c4349f0(*(undefined4 *)(param_2 + 0x10),param_1 + 4,8);
        FUN_0c3213e4(0,param_2);
        return param_1;
      }
    }
LAB_0c32146c:
    param_1 = *(int *)(param_1 + -4);
  } while( true );
}


