// FUN_0c331fba @ 0xc331fba  (thumb)

undefined4 FUN_0c331fba(byte *param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  
  bVar1 = *param_1;
  for (pbVar4 = (byte *)**(undefined4 **)(param_1 + 0x2c); pbVar4 != (byte *)0x0;
      pbVar4 = *(byte **)(pbVar4 + -8)) {
    if ((*pbVar4 == param_2) && (pbVar4[1] == bVar1)) goto LAB_0c331fda;
  }
  puVar3 = (undefined1 *)FUN_0c30e73e(2);
  if (puVar3 == (undefined1 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    puVar3[1] = bVar1;
    *puVar3 = (char)param_2;
    FUN_0c30e788(*(undefined4 *)(param_1 + 0x2c));
LAB_0c331fda:
    uVar2 = 0;
  }
  return uVar2;
}


