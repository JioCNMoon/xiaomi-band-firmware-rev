// FUN_0c9302dc @ 0xc9302dc  (thumb)

void FUN_0c9302dc(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = *(int *)(param_1 + 0xc0);
  *(undefined1 *)(param_1 + 0xa8) = 3;
  if (iVar2 == 0) {
    FUN_0c9328a0();
    FUN_0ca46938(0x2011af20,0x80,0x2cbe8de4,**(int **)(pcRam2011afa8 + 0x10) + 0x634);
    FUN_0ca46938(0x2011aea0,0x80,0x2cc2c19c,**(int **)(pcRam2011afa8 + 0x10) + 0x634,
                 **(int **)(pcRam2011afa8 + 0x10) + 0x674);
    uStack_2c = uRam2ce0bcb8;
    uStack_28 = uRam2ce0bcbc;
    uStack_24 = uRam2ce0bcc0;
    iVar2 = FUN_0c92e564(&uStack_2c);
    if (iVar2 < 0) {
      FUN_0ca4ef40(4,0,0x2cce0874);
    }
    iVar2 = FUN_0c9318c4();
    iVar1 = FUN_0c9317f8();
    if (iVar2 == 0) {
      if (iVar1 == 0) goto LAB_0c930402;
      FUN_0c931884();
      goto LAB_0c930402;
    }
    if (iVar1 == 0) goto LAB_0c930484;
    iVar2 = FUN_0c9300e0();
    if (pcRam2011afa8 == (code *)0x0) goto LAB_0c930458;
    pcVar3 = *(code **)(*(int *)(*(int *)(pcRam2011afa8 + 0x10) + 8) + 0x24);
    iVar1 = (*pcVar3)(*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),1);
    if (iVar1 != 0 || iVar2 != 0) goto LAB_0c930416;
    *(undefined4 *)(param_1 + 0xc0) = 1;
    FUN_0ca4ef40(6,0,0x2cce08a8);
    pcVar3 = pcRam2011afa8;
    if (pcRam2011afa8 == (code *)0x0) {
LAB_0c93046e:
      FUN_0ca3dfe4(0x2cce04d8,0x181,pcVar3);
      while( true ) {
        FUN_0ca3dfe4(0x2cce04d8,0x439);
LAB_0c930484:
        FUN_0c931930();
LAB_0c930402:
        FUN_0c9300e0();
        if (pcRam2011afa8 == (code *)0x0) goto LAB_0c930458;
        pcVar3 = *(code **)(*(int *)(*(int *)(pcRam2011afa8 + 0x10) + 8) + 0x24);
        (*pcVar3)(*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),1);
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
          iVar2 = *(int *)(param_1 + 0xc0);
          goto LAB_0c9302f2;
        }
      }
      goto LAB_0c930464;
    }
    FUN_0ca6c144(1,pcRam2011afa8 + 0x78,&UNK_0c930681,pcRam2011afa8,30000,0);
    FUN_0ca6c144(1,param_1 + 0x90,0xc92fa11,param_1,30000,0);
    iVar2 = *(int *)(param_1 + 0xc0);
  }
LAB_0c9302f2:
  FUN_0ca4ef40(6,0,0x2cce08c4,iVar2);
  if ((*(int *)(param_1 + 0xc0) < 1) && (*(int *)(param_1 + 0x40) == 0)) {
    FUN_0ca4ef40(4,0,0x2cce08e4);
    FUN_0ca6c144(1,param_1 + 0x30,0xc9302dd,param_1,1000,0);
  }
  else {
    *(undefined1 *)(param_1 + 0xa8) = 2;
  }
  return;
LAB_0c930458:
  pcVar3 = pcRam2011afa8;
  FUN_0ca3dfe4(0x2cce04d8,0x3fe,0);
LAB_0c930464:
  FUN_0ca3dfe4(0x2cce04d8,0x40f);
  goto LAB_0c93046e;
}


