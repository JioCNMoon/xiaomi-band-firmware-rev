// setCharArr @ 0xc336d34  (thumb)

void setCharArr(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined1 auStack_2a [16];
  byte bStack_1a;
  
  if ((int)((uint)*(byte *)(param_1 + 0x4e) << 0x1d) < 0) {
    if ((param_3 & 0x20) == 0) {
      uVar1 = 4;
      puVar5 = (undefined4 *)0x2c6f814a;
      puVar2 = param_2;
    }
    else {
      puVar5 = (undefined4 *)0x2c6f8165;
      puVar2 = &uStack_30;
      do {
        uVar1 = *puVar5;
        uVar4 = puVar5[1];
        puVar5 = puVar5 + 2;
        *puVar2 = uVar1;
        puVar2[1] = uVar4;
        puVar2 = puVar2 + 2;
      } while (puVar5 != (undefined4 *)0x2c6f8175);
      uVar1 = 0x10;
      puVar2 = &uStack_30;
      puVar5 = param_2;
    }
    FUN_0c3346cc(puVar2,puVar5,uVar1,auStack_40,0);
    FUN_0c3346cc(auStack_40,0x2c6f814f,4,auStack_2a,0);
    func_0x0c3155fa(param_1,param_1 + 0x38,2);
    if ((*(byte *)(*(int *)(param_1 + 0x14) + 1) & 2) == 0) {
      bStack_1a = 7;
    }
    else {
      bStack_1a = 8;
    }
    if ((*(byte *)(param_1 + 0x36) != bStack_1a) ||
       (iVar3 = func_0x0c06674e(auStack_2a,param_1 + 0x26,0x10), iVar3 != 0)) {
      func_0x0c4349f0(&uStack_30,param_1 + 0x38,6);
      bStack_1a = bStack_1a | 0x40;
      func_0x0c315a90(0,&uStack_30);
    }
  }
  return;
}


