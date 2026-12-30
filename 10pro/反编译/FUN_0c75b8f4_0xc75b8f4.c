// FUN_0c75b8f4 @ 0xc75b8f4  (thumb)

undefined4 FUN_0c75b8f4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (((param_1 == 0) || (param_2 == 0)) || (1 < *(byte *)(param_1 + 0x14))) {
    FUN_0c72a0f0(0x2cc822d4,param_1,param_2);
  }
  else {
    uVar4 = param_1 + 0x20;
    uVar7 = param_1 + param_2 * 0x20;
    if (uVar4 < uVar7) {
      uVar5 = 0;
      uVar6 = 0;
      do {
        bVar1 = *(byte *)(uVar4 + 0x14);
        if (bVar1 < 2) {
          FUN_0c72a0f0(0x2cc821ec);
          break;
        }
        if (bVar1 == 3) {
          if (uVar5 != 0) {
            FUN_0c72a0f0(0x2cc82224);
            break;
          }
          uVar5 = *(uint *)(uVar4 + 0x18) & 0x30;
          uVar6 = uVar4;
        }
        else if (bVar1 == 4) {
          if (uVar6 == 0) {
            FUN_0c72a0f0(0x2cc82268);
            break;
          }
          if (((uVar5 != 0) &&
              (iVar3 = FUN_0c130b48(uVar4 + 4,0x2cda0468,0xc,4,param_4), iVar3 == 0)) &&
             ((*(char *)(uVar4 + 0x12) == cRam2cda0476 &&
              ((*(char *)(uVar4 + 0x13) == cRam2cda0477 && (*(short *)(uVar4 + 0x10) == 0x2902))))))
          {
            uVar5 = 0;
          }
        }
        else if (uVar6 != 0) {
          FUN_0c72a0f0(0x2cc822a4);
          break;
        }
        uVar4 = uVar4 + 0x20;
      } while (uVar4 < uVar7);
    }
    if (uVar7 == uVar4) {
      piVar2 = (int *)ctrl_data_init(0xc);
      *piVar2 = param_1;
      piVar2[1] = uVar7;
      *(short *)(piVar2 + 2) = (short)param_2;
      iVar3 = FUN_0c752288(1,&UNK_0c819a5d);
      if (iVar3 == 0) {
        return 0;
      }
      return 1;
    }
  }
  return 1;
}


