// FUN_0c9301b4 @ 0xc9301b4  (thumb)

void FUN_0c9301b4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  uint unaff_r6;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  
  uVar5 = 1;
  *(undefined1 *)(param_1 + 0xa8) = 1;
  FUN_0ca6c348(1,param_1 + 0x30);
  if (*(int *)(param_1 + 0xc0) < 1) {
    uVar6 = 0;
LAB_0c9301d8:
    FUN_0ca4ef40(6,0,0x2cce0840,uVar6);
    *(undefined4 *)(param_1 + 0x19c8) = 0;
    *(undefined1 *)(param_1 + 0xa8) = 0;
    return;
  }
  if (pcRam2011afa8 == (code *)0x0) {
    FUN_0ca3dfe4(0x2cce04d8,0x40f);
  }
  else {
    unaff_r6 = (**(code **)(*(int *)(*(int *)(pcRam2011afa8 + 0x10) + 8) + 0x24))
                         (*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),0);
    FUN_0ca6c348(1,param_1 + 0x78);
    FUN_0ca6c348(1,param_1 + 0x18);
    FUN_0ca6c348(1,param_1 + 0x90);
    iVar1 = FUN_0c9324c0();
    if (iVar1 != 0) {
      FUN_0c932a28();
      FUN_0ca545cc(100000);
    }
    uVar5 = 0;
    uRam2011afb0 = 0;
    uRam2011afb4 = 0;
    uRam2011afa4 = 0;
    FUN_0c93012c();
    if (pcRam2011afa8 != (code *)0x0) {
      uVar2 = (*(code *)**(undefined4 **)(*(int *)(pcRam2011afa8 + 0x10) + 8))
                        (*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),0);
      iVar1 = FUN_0c931930();
      uVar6 = FUN_0c931884();
      if (iVar1 == 0) {
        uVar6 = 1;
      }
      else {
        uVar6 = (uVar6 ^ 1) & 0xff;
      }
      uVar6 = unaff_r6 | uVar2 | uVar6;
      FUN_0c9324a0();
      FUN_0c92eec0();
      *(undefined4 *)(param_1 + 0xc0) = 0;
      FUN_0c92dc88(uRam2011afa0);
      goto LAB_0c9301d8;
    }
  }
  FUN_0ca3dfe4(0x2cce04d8,0x439);
  *(undefined2 *)(param_1 + 0x34) = 0x11;
  puStack_30 = &stack0x00000280;
  uStack_2c = 0x2011afa8;
  uRam000000b9 = 3;
  iStack_3c = param_1;
  uStack_38 = uVar5;
  uStack_34 = unaff_r6;
  if (iRam000000d1 == 0) {
    FUN_0c9328a0(0x11,0x11);
    FUN_0ca46938(0x2011af20,0x80,0x2cbe8de4,**(int **)(pcRam2011afa8 + 0x10) + 0x634);
    FUN_0ca46938(0x2011aea0,0x80,0x2cc2c19c,**(int **)(pcRam2011afa8 + 0x10) + 0x634);
    uStack_4c = uRam2ce0bcb8;
    uStack_48 = uRam2ce0bcbc;
    uStack_44 = uRam2ce0bcc0;
    iVar1 = FUN_0c92e564(&uStack_4c);
    if (iVar1 < 0) {
      FUN_0ca4ef40(4,0,0x2cce0874);
    }
    iVar1 = FUN_0c9318c4();
    iVar3 = FUN_0c9317f8();
    if (iVar1 == 0) {
      if (iVar3 == 0) goto LAB_0c930402;
      FUN_0c931884();
      goto LAB_0c930402;
    }
    if (iVar3 == 0) goto LAB_0c930484;
    iVar1 = FUN_0c9300e0();
    if (pcRam2011afa8 == (code *)0x0) goto LAB_0c930458;
    pcVar4 = *(code **)(*(int *)(*(int *)(pcRam2011afa8 + 0x10) + 8) + 0x24);
    iVar3 = (*pcVar4)(*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),1);
    if (iVar3 != 0 || iVar1 != 0) goto LAB_0c930416;
    iRam000000d1 = 1;
    FUN_0ca4ef40(6,0,0x2cce08a8);
    pcVar4 = pcRam2011afa8;
    if (pcRam2011afa8 == (code *)0x0) {
LAB_0c93046e:
      FUN_0ca3dfe4(0x2cce04d8,0x181,pcVar4);
      while( true ) {
        FUN_0ca3dfe4(0x2cce04d8,0x439);
LAB_0c930484:
        FUN_0c931930();
LAB_0c930402:
        FUN_0c9300e0();
        if (pcRam2011afa8 == (code *)0x0) goto LAB_0c930458;
        pcVar4 = *(code **)(*(int *)(*(int *)(pcRam2011afa8 + 0x10) + 8) + 0x24);
        (*pcVar4)(*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),1);
LAB_0c930416:
        if (pcRam2011afa8 == (code *)0x0) break;
        (**(code **)(*(int *)(*(int *)(pcRam2011afa8 + 0x10) + 8) + 0x24))
                  (*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),0);
        FUN_0c93012c();
        if (pcRam2011afa8 != (code *)0x0) {
          (*(code *)**(undefined4 **)(*(int *)(pcRam2011afa8 + 0x10) + 8))
                    (*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),0);
          FUN_0c931930();
          FUN_0c931884();
          FUN_0c92eec0();
          goto LAB_0c9302f2;
        }
      }
      goto LAB_0c930464;
    }
    FUN_0ca6c144(1,pcRam2011afa8 + 0x78,&UNK_0c930681);
    FUN_0ca6c144(1,0xa1,0xc92fa11,0x11);
  }
LAB_0c9302f2:
  FUN_0ca4ef40(6,0,0x2cce08c4,iRam000000d1);
  if ((iRam000000d1 < 1) && (iRam00000051 == 0)) {
    FUN_0ca4ef40(4,0,0x2cce08e4);
    FUN_0ca6c144(1,0x41,0xc9302dd,0x11);
  }
  else {
    uRam000000b9 = 2;
  }
  return;
LAB_0c930458:
  pcVar4 = pcRam2011afa8;
  FUN_0ca3dfe4(0x2cce04d8,0x3fe,0);
LAB_0c930464:
  FUN_0ca3dfe4(0x2cce04d8,0x40f);
  goto LAB_0c93046e;
}


