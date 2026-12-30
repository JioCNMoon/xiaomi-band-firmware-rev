// FUN_0c5bd8c0 @ 0xc5bd8c0  (thumb)

void FUN_0c5bd8c0(void)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puVar5;
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd4042c);
  uStack_40 = uRam2cd40440;
  uStack_3c = uRam2cd40444;
  uStack_38 = uRam2cd40448;
  uStack_34 = uRam2cd4044c;
  uStack_30 = uRam2cd40450;
  uStack_2c = uRam2cd40454;
  puVar5 = &uStack_40;
  do {
    while( true ) {
      puVar4 = (undefined4 *)((int)puVar5 + 1);
      uVar1 = *(undefined1 *)puVar5;
      iVar3 = FUN_0c9e5158(5,uVar1,&UNK_0c67cde5,0);
      puVar5 = puVar4;
      if (iVar3 != 0) break;
      FUN_0c130d20(3,0x2cbf006c,0x2cbe9948,0x2cd4042c,uVar1);
      YUV_TILED_INPUT(0x3939347e,0x2cb774b4,uVar1);
      if (puVar4 == &uStack_28) goto LAB_0c5bd938;
    }
    piVar2 = (int *)func_0x0c4c91a0(0x200dcc44);
    if (piVar2 == (int *)0x0) {
      FUN_0c9e5184(iVar3);
      return;
    }
    *piVar2 = iVar3;
  } while (puVar4 != &uStack_28);
LAB_0c5bd938:
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd4042c);
  return;
}


