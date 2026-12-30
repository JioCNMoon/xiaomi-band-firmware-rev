// FUN_0c45d110 @ 0xc45d110  (thumb)

void FUN_0c45d110(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar3;
  int iStack00000000;
  undefined4 uStack00000004;
  
  *param_1 = param_4;
  iStack00000000 = *(int *)(unaff_r5 + 0x88);
  uStack00000004 = *(undefined4 *)(unaff_r5 + 0x8c);
  FUN_0c130d20(6,0x2cb9b39c,0x2cb9886c,0x2cd20bcc);
  if ((*(char *)(unaff_r4 + 0x11) != '\0') || (*(char *)(unaff_r4 + 0x12) == '\0')) {
    FUN_0c459a10();
  }
  if (*(char *)(unaff_r4 + 0x20) != '\0') {
    *(undefined2 *)(unaff_r5 + 0x82) = *(undefined2 *)(unaff_r4 + 0x22);
  }
  if (*(char *)(unaff_r4 + 0x24) != '\0') {
    *(undefined2 *)(unaff_r5 + 0x84) = *(undefined2 *)(unaff_r4 + 0x26);
  }
  func_0x0c4c8980(unaff_r5 + 1,0,0x40);
  func_0x0c4c8980(unaff_r5 + 0x41,0,0x40);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x18);
  uVar2 = FUN_0c459714(uVar3);
  FUN_0c45972c(unaff_r5 + 1,0x40,uVar3,uVar2);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x1c);
  uVar2 = FUN_0c459714(uVar3);
  FUN_0c45972c(unaff_r5 + 0x41,0x40,uVar3,uVar2);
  uRam20110a00 = 0;
  iVar1 = FUN_0c981584(0x150001,0x20110a00,1);
  if (iVar1 < 0) {
    iStack00000000 = iVar1;
    FUN_0c130d20(3,0x2cb9887c,0x2cb9886c,0x2cd20d3c);
  }
  FUN_0c460e0c();
  return;
}


