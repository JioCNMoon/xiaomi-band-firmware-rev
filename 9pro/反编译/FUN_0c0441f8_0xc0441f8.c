// FUN_0c0441f8 @ 0xc0441f8  (thumb)

undefined4 FUN_0c0441f8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
LAB_0c04420a:
    uVar1 = 0;
  }
  else {
    pbVar3 = (byte *)(param_2 + param_3);
    do {
      pbVar2 = (byte *)((ulonglong)uVar5 >> 0x20);
      if (pbVar2 == pbVar3) goto LAB_0c04420a;
      uVar5 = CONCAT44(pbVar2 + 1,(int)uVar5);
      uVar4 = (uint)*pbVar2;
      if (uVar4 == 0x1f) {
        pbVar3 = (byte *)0x2c5d8d27;
        uVar5 = FUN_0c064b8a(0x2c5da963,0x7d9,0x2c5d8d27,0x1f,param_4);
      }
    } while ((*(int *)((int)uVar5 + 4) < 1) || (uVar4 != 3));
    uVar1 = 2;
  }
  return uVar1;
}


