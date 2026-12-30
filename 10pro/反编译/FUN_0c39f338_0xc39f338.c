// FUN_0c39f338 @ 0xc39f338  (thumb)

void FUN_0c39f338(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  undefined2 uStack_1c;
  
  uStack_1c = 0;
  FUN_0c130d20(6,0x2cb7841c,0x2cb78308,*(undefined1 *)(param_1 + 0x58),0,
               *(undefined1 *)(param_1 + 0x59),0);
  iVar1 = *(int *)(param_1 + 0x2c);
  if (((uStack_1c & 0x400) == 0) && (*(char *)(iVar1 + 0x5e5) != '\0')) {
    FUN_0c360e74(param_1,0x2cd1134c,uStack_1c._1_1_ & 4);
    FUN_0c3a5c6c(*(undefined4 *)(param_1 + 0x2c));
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  FUN_0c3a6250(iVar1,&uStack_1c);
  iVar1 = *(int *)(param_1 + 0x2c);
  *(ushort *)(param_1 + 0x58) = uStack_1c;
  piVar2 = *(int **)(iVar1 + 0x5c);
joined_r0x0c39f386:
  if ((int *)(iVar1 + 0x60) != piVar2) {
    if (piVar2[4] == 0x2ccdb8c0) {
      demostrate(param_1,0x2ccdb8c0,0,3);
    }
    else {
      demostrate(param_1,piVar2[4],0);
    }
    piVar3 = (int *)piVar2[1];
    if ((int *)piVar2[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar2[2];
        bVar4 = piVar2 == (int *)*piVar3;
        piVar2 = piVar3;
        if (bVar4) break;
        piVar2 = (int *)piVar3[2];
      } while (piVar3 != (int *)*piVar2);
    }
    else {
      do {
        piVar2 = piVar3;
        piVar3 = (int *)*piVar2;
      } while (piVar3 != (int *)0x0);
    }
    goto joined_r0x0c39f386;
  }
  talkback(param_1,0x2cd464fc,0);
  talkback(param_1,0x2cd464fc,1);
  talkback(param_1,0x2cd11394,0);
  talkback(param_1,0x2cd113d4,0);
  talkback(param_1,0x2cd46504,0);
  if ((*(char *)(param_1 + 0x128) == '\0') && (-1 < *(int *)(param_1 + 300))) {
    FUN_0c229650();
    *(undefined4 *)(param_1 + 300) = 0xffffffff;
    FUN_0c3a45d8(*(undefined4 *)(param_1 + 0x2c));
    FUN_0c130d20(4,0x2cb78444,0x2cb78308);
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if (0 < *(int *)(iVar1 + 0x24)) {
    FUN_0c229650();
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  if (0 < *(int *)(iVar1 + 8)) {
    FUN_0c229650();
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  if (0 < *(int *)(iVar1 + 0xc)) {
    FUN_0c229650();
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  if (0 < *(int *)(iVar1 + 0x1c)) {
    FUN_0c229650();
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  if (0 < *(int *)(iVar1 + 0x18)) {
    FUN_0c229650();
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  if (0 < *(int *)(iVar1 + 0x20)) {
    FUN_0c229650();
  }
  if ((*(int **)(param_1 + 0x30) == (int *)0x0) || (**(int **)(param_1 + 0x30) < 1)) {
    piVar2 = *(int **)(param_1 + 0x2c);
    iVar1 = piVar2[10];
  }
  else {
    FUN_0c229650();
    piVar2 = *(int **)(param_1 + 0x2c);
    iVar1 = piVar2[10];
  }
  if (0 < iVar1) {
    FUN_0c229650(iVar1);
    piVar2 = *(int **)(param_1 + 0x2c);
    if (piVar2 == (int *)0x0) goto LAB_0c39f450;
  }
  (**(code **)(*piVar2 + 4))();
LAB_0c39f450:
  iVar1 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (iVar1 != 0) {
    LE_Read_Periodic_Advertiser_List_Size(iVar1);
    FUN_0c688864(iVar1,0x16c);
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  FUN_0c130d20(6,0x2cb78460,0x2cb78308,0,0);
  return;
}


