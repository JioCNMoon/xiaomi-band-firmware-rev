// FUN_0c4477b0 @ 0xc4477b0  (thumb)

void FUN_0c4477b0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_4c [6];
  undefined2 uStack_46;
  
  FUN_0c130d20(6,0x2cb97624,0x2cb9720c,0x2cd1f098);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb8d794,0x2cb9720c,0x2cd1f098);
    return;
  }
  uVar5 = 0x2010ff20;
  FUN_0c130d20(6,0x2cb97640,0x2cb9720c,0x2cd1f098,0x2010ff20);
  func_0x0c4c91b0(param_2,0x10);
  puVar4 = (undefined4 *)*param_3;
  if (puVar4 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)report_screen_on_count_power_event(0x18);
    uVar3 = puVar4[1];
    *puVar2 = *puVar4;
    puVar2[1] = uVar3;
    uVar3 = puVar4[3];
    puVar2[2] = puVar4[2];
    puVar2[3] = uVar3;
    uVar3 = FUN_0c1306b4(puVar4[4]);
    puVar2[4] = uVar3;
  }
  puRam2010ff28 = puVar2;
  iRam2010ff2c = FUN_0c4468f0(param_3[1]);
  iRam2010ff20 = param_2;
  iRam2010ff50 = FUN_0c9e5158(0x14,0x11,&UNK_0c507129,0);
  if (iRam2010ff50 == 0) {
    uVar5 = 0x11;
    FUN_0c130d20(3,0x2cb8b7cc,0x2cb9720c,0x2cd1f080,0x11);
  }
  iRam2010ff54 = FUN_0c9e5158(0x14,0xf,&UNK_0c507129,0);
  if (iRam2010ff54 == 0) {
    uVar5 = 0xf;
    FUN_0c130d20(3,0x2cb8b7cc,0x2cb9720c,0x2cd1f080,0xf);
    if (iRam2010ff2c != 0) goto LAB_0c447858;
LAB_0c4478e0:
    FUN_0c4469b0(puRam2010ff28);
  }
  else {
    if (iRam2010ff2c == 0) goto LAB_0c4478e0;
LAB_0c447858:
    if (*(short *)(iRam2010ff2c + 8) == 0) {
      FUN_0c447db8(param_2);
      cVar1 = *(char *)(param_3 + 2);
      goto joined_r0x0c447876;
    }
    FUN_0c447060();
  }
  cVar1 = *(char *)(param_3 + 2);
joined_r0x0c447876:
  if (cVar1 == '\0') {
    return;
  }
  FUN_0c130d20(6,0x2cb9767c,0x2cb9720c,0x2cd1f098,uVar5);
  func_0x0c4c8980(auStack_4c,0,0x2c);
  uStack_46 = 0x3f;
  (*pcRam200eb6e0)(auStack_4c);
  return;
}


