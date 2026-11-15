//  @ 0xc130954  (thumb)

void FUN_0c130954(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 == (undefined4 *)0x0) goto LAB_0c1309a2;
  uVar5 = puVar2[8];
  uVar4 = puVar2[9];
  func_0x0c06b56e(puVar2[4]);
  iVar6 = puVar2[5];
  puVar2[5] = 1;
  func_0x0c03cc28(puVar2[4]);
  puVar3 = (undefined4 *)*puVar2;
  if (iVar6 == 0) {
    if (puVar3 != (undefined4 *)0x0) {
      func_0x0c0401ac(*puVar3);
      goto LAB_0c130992;
    }
  }
  else {
    if (puVar3 != (undefined4 *)0x0) {
      func_0x0c13a764(puVar2);
    }
    FUN_0c130788(puVar2 + 4);
    puVar3 = (undefined4 *)param_1[2];
LAB_0c130992:
    (*pcRam200a19cc)(puVar3);
  }
  func_0x0c124e3c(uVar5,uVar4);
  func_0x0c2fdba4(uVar4);
LAB_0c1309a2:
  pcVar1 = pcRam200a19cc;
  param_1[2] = 0;
  (*pcVar1)(*param_1);
  *param_1 = 0;
  return;
}


