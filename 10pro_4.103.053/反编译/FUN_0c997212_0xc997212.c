// FUN_0c997212 @ 0xc997212  (thumb)

void FUN_0c997212(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  int *piVar6;
  
  uStack_2c = param_4;
  uStack_28 = param_4;
  uStack_24 = param_4;
  uStack_20 = param_4;
  uStack_1c = param_4;
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccf21a8);
    return;
  }
  bVar1 = *(byte *)(param_1 + 2);
  if (*(char *)(param_1 + 1) != -0x40) {
    FUN_0ca4ef40(3,0,0x2ccf21d0);
    return;
  }
  if (bVar1 != 2) {
    uStack_2c._1_3_ = (undefined3)(param_4 >> 8);
    if (bVar1 < 3) {
      if (bVar1 == 0) {
        uStack_2c = CONCAT31(uStack_2c._1_3_,*(byte *)(param_1 + 3));
        if (0xf < *(byte *)(param_1 + 3) - 1) {
          return;
        }
        FUN_0c9917f4((int)&uStack_2c + 1,param_1 + 4);
        goto LAB_0c997248;
      }
    }
    else if ((byte)(bVar1 + 0x10) < 2) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,*(byte *)(param_1 + 3));
      if (0xf < *(byte *)(param_1 + 3) - 1) {
        return;
      }
      param_1 = param_1 + 4;
      FUN_0c9917f4((int)&uStack_2c + 1,param_1);
      iVar3 = param_1 + (uStack_2c & 0xff);
      if (*(char *)(param_1 + (uStack_2c & 0xff)) == -0xe) {
        if (*(char *)(iVar3 + 1) != '\x02') {
          FUN_0ca4ef40(3,0,0x2ccf2204);
          return;
        }
        uVar2 = *(ushort *)(iVar3 + 2);
        uStack_1c = CONCAT22((ushort)((uVar2 & 0xff) << 8) | uVar2 >> 8,(undefined2)uStack_1c);
      }
      goto LAB_0c997248;
    }
    FUN_0ca4ef40(3,0,0x2ccf2230,bVar1);
  }
LAB_0c997248:
  piVar5 = (int *)0x2011e450;
  do {
    piVar6 = piVar5 + 1;
    if ((*piVar5 != 0) && (pcVar4 = *(code **)(*piVar5 + 0x18), pcVar4 != (code *)0x0)) {
      (*pcVar4)(bVar1,&uStack_2c);
    }
    piVar5 = piVar6;
  } while (piVar6 != (int *)0x2011e45c);
  return;
}


