// FUN_0c47de10 @ 0xc47de10  (thumb)

void FUN_0c47de10(int *param_1,undefined8 *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pcVar1 = *(code **)(*param_1 + 0x1c);
  if (pcVar1 == (code *)0x0) {
    param_1 = (int *)FUN_0c064b8a(0x2c5d8eb9,0x137);
  }
  (*pcVar1)(param_1,&uStack_18);
  iVar2 = 10000;
  uVar3 = FUN_0c486a24(uStack_18,uStack_14,10000,0);
  *param_2 = uVar3;
  *(int *)(param_2 + 1) = iVar2 * 100000;
  return;
}


