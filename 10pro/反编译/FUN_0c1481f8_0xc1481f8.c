// FUN_0c1481f8 @ 0xc1481f8  (thumb)

undefined4 FUN_0c1481f8(undefined4 param_1,byte *param_2,undefined1 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  bVar1 = *param_2;
  if ((bVar1 & 1) != 0) {
    uStack_20 = *(undefined4 *)(param_2 + 4);
    uStack_1c = *(undefined4 *)(iRam200b24d4 + 0x2c);
    bStack_24 = param_2[1];
    bVar3 = bVar1 & 4;
    if ((bVar1 & 4) != 0) {
      bVar3 = 1;
      param_1 = *(undefined4 *)(param_2 + 8);
    }
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_22 = 0;
    uStack_23 = param_3;
    uVar2 = FUN_0c1487bc(param_1,&bStack_24,bVar3);
    return uVar2;
  }
  if ((bVar1 & 2) != 0) {
    *(undefined4 *)(param_4 + 0x28) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_4 + 0x2c) = *(undefined4 *)(param_2 + 8);
    uVar2 = FUN_0c14a59c(1,param_4,&UNK_0c2081d9,param_4,0);
    return uVar2;
  }
  if (bVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffda;
  }
  return uVar2;
}


