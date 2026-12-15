// FUN_0c5bc620 @ 0xc5bc620  (thumb)

void FUN_0c5bc620(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(char *)(param_2 + 8) == '\x02') {
    uVar2 = FUN_0ca4fa14(0);
    *(uint *)(param_1 + 0x150) = (uVar2 / 0x3c) * 0x3c;
    *(undefined1 *)(param_1 + 0x14c) = 0;
    FUN_0c5bc388(param_1,0,uVar2 * -0x77777777);
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca61a5c(2,&uStack_28);
    *(uint *)(param_1 + 0x160) = uStack_28;
    *(uint *)(param_1 + 0x164) = uStack_24;
    *(undefined1 *)(param_1 + 0x158) = 1;
    if (*(char *)(param_1 + 0x168) != '\0') {
      uVar6 = *(uint *)(param_1 + 0x170);
      uVar5 = *(uint *)(param_1 + 0x174);
      uVar3 = uStack_24;
      uVar2 = uStack_28;
      if (uStack_24 <= uVar5 && (uint)(uVar6 <= uStack_28) <= uStack_24 - uVar5) {
        uVar3 = uVar5;
        uVar2 = uVar6;
      }
      uVar4 = uStack_24;
      uVar1 = uStack_28;
      if (uVar5 <= uStack_24 && (uint)(uStack_28 <= uVar6) <= uVar5 - uStack_24) {
        uVar4 = uVar5;
        uVar1 = uVar6;
      }
      if (uVar3 - uVar4 == (uint)(uVar2 < uVar1) &&
          (uint)(5 < uVar2 - uVar1) <= (uVar3 - uVar4) - (uint)(uVar2 < uVar1)) {
        FUN_0c5bbdec(param_1,1);
        if (*(char *)(param_1 + 0x158) != '\0') {
          *(undefined1 *)(param_1 + 0x158) = 0;
        }
        if (*(char *)(param_1 + 0x168) != '\0') {
          *(undefined1 *)(param_1 + 0x168) = 0;
        }
      }
    }
  }
  return;
}


