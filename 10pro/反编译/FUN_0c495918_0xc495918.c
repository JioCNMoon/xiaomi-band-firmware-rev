// FUN_0c495918 @ 0xc495918  (thumb)

void FUN_0c495918(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_50 [64];
  
  func_0x0c4c8980(auStack_50,0,0x40);
  if (*param_1 == 0x16000f) {
    FUN_0c495890();
    iVar2 = 0;
    if (iRam20112398 == 0) {
      uVar3 = 0x2cbaab78;
    }
    else {
      while( true ) {
        switch(iVar2) {
        case 1:
          FUN_0c12a8bc(auStack_50,0x40,uRam20112388,5);
          iVar1 = *(int *)(iRam20112398 + 0xc);
          break;
        case 2:
          FUN_0c12a8bc(auStack_50,0x40,uRam2011238c,10);
          iVar1 = *(int *)(iRam20112398 + 0x10);
          break;
        case 3:
          FUN_0c12a8bc(auStack_50,0x40,uRam20112390,0xf);
          iVar1 = *(int *)(iRam20112398 + 0x14);
          break;
        case 4:
          FUN_0c12a8bc(auStack_50,0x40,uRam20112394,0x14);
          iVar1 = *(int *)(iRam20112398 + 0x18);
          break;
        case 5:
          FUN_0c4957cc();
          return;
        default:
          if (*(int *)(iRam20112398 + 8) == 0) goto LAB_0c495994;
          widget_allday_result_enable(*(int *)(iRam20112398 + 8),uRam20112384);
          goto LAB_0c49597a;
        }
        if (iVar1 == 0) break;
        widget_allday_result_enable(iVar1,auStack_50);
LAB_0c49597a:
        iVar2 = iVar2 + 1;
      }
LAB_0c495994:
      uVar3 = 0x2cbaab80;
    }
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd24994,uVar3);
  }
  return;
}


