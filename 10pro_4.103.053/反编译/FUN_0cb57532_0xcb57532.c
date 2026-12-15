// FUN_0cb57532 @ 0xcb57532  (thumb)

undefined4 FUN_0cb57532(int param_1,int *param_2,undefined2 *param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_50;
  undefined4 uStack_48;
  short sStack_44;
  undefined1 auStack_40 [20];
  undefined1 auStack_2c [24];
  
  sVar1 = *(short *)(param_1 + 2) + *(short *)(param_1 + 4) * 0x100;
  sVar2 = *(short *)(param_1 + 6) + *(short *)(param_1 + 8) * 0x100;
  sStack_44 = *(short *)(param_1 + 10) + *(short *)(param_1 + 0xc) * 0x100;
  iVar5 = (int)sStack_44;
  *param_3 = 0;
  uStack_50 = CONCAT22(sVar2,sVar1);
  uStack_48 = uStack_50;
  iVar3 = FUN_0cb572f2((int)*(short *)(param_1 + 0x12),auStack_40);
  if (iVar3 == 1) {
    FUN_0cb58558(auStack_40,auStack_2c);
    FUN_0cb538bc(&uStack_48,auStack_2c);
    uVar4 = FUN_0cb571da(0xc,(int)(short)uStack_48,(int)uStack_48._2_2_,(int)sStack_44);
    *param_2 = sVar1 * 5 >> 1;
    param_2[1] = sVar2 * 5 >> 1;
    param_2[2] = iVar5 * 5 >> 1;
  }
  else {
    uVar4 = 0xff;
  }
  return uVar4;
}


