// FUN_0cb30e04 @ 0xcb30e04  (thumb)

bool FUN_0cb30e04(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar4 = (undefined4 *)*param_1;
  uVar6 = *puVar4;
  pcVar5 = (code *)puVar4[1];
  uVar3 = *param_2;
  uVar2 = *param_3;
  (*pcVar5)(uVar6,2,0x2ce98a84,0x2cd19430,uVar3,uVar2);
  uStack_30 = *param_2;
  uStack_2c = param_2[1];
  uStack_28 = *param_3;
  uStack_24 = param_3[1];
  iVar1 = FUN_0cb30d7c(puVar4,param_1 + 0x1f,&uStack_30);
  if (iVar1 == 0) {
    (*pcVar5)(uVar6,4,0x2ce98a84,0x2cd19464,uVar3,uVar2);
    *(undefined1 *)(param_1 + 0x1e) = 1;
  }
  return iVar1 != 0;
}


