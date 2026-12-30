// FUN_0c9a8c8c @ 0xc9a8c8c  (thumb)

void FUN_0c9a8c8c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_4b8 [12];
  undefined4 *puStack_4ac;
  undefined4 uStack_4a8;
  
  func_0x0ca01220(auStack_4b8,param_1,0x4a0);
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  iVar2 = func_0x0ca00c88(uVar6);
  uVar5 = iVar2 + 8U & 0xffff;
  puVar3 = (undefined4 *)async_complete_screen_state_change(1,uVar5);
  uVar1 = uRam2ccabb80;
  puStack_4ac = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb86a0c,0x2ccab8d0,0x2cdbab08);
  }
  else {
    *puVar3 = uRam2ccabb7c;
    puVar3[1] = uVar1;
    func_0x0ca00600((int)puVar3 + 7,uVar6);
    if (uVar5 != 0) {
      uVar4 = 0;
      do {
        if (*(char *)((int)puVar3 + uVar4) == ',') {
          *(undefined1 *)((int)puVar3 + uVar4) = 0x7c;
        }
        uVar4 = uVar4 + 1;
        puVar3 = puStack_4ac;
      } while ((uVar4 & 0xffff) < uVar5);
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      uStack_4a8 = FUN_0c1306b4();
    }
    FUN_0c9a82c4(auStack_4b8);
  }
  return;
}


