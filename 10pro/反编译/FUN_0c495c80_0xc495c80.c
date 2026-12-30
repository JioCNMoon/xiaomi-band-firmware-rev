// FUN_0c495c80 @ 0xc495c80  (thumb)

void FUN_0c495c80(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar3;
  int *unaff_r6;
  int iVar4;
  undefined4 *unaff_r9;
  
  uVar1 = FUN_0c9a7260(*unaff_r9,param_2,1);
  iVar2 = *unaff_r6;
  *unaff_r5 = uVar1;
  if (iVar2 == 0) {
LAB_0c495d86:
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd24980);
    return;
  }
  uRam2011239c = FUN_0c99f480();
LAB_0c495ca4:
  do {
    iVar4 = *unaff_r6;
    uVar1 = FUN_0c408514(*unaff_r9);
    iVar3 = unaff_r4 + 2;
    iVar2 = *unaff_r6;
    *(undefined4 *)(iVar4 + iVar3 * 4) = uVar1;
    if (*(int *)(iVar2 + iVar3 * 4) == 0) goto LAB_0c495d86;
    switch(unaff_r4) {
    case 1:
      FUN_0c12a8bc();
      break;
    case 2:
      FUN_0c12a8bc();
      break;
    case 3:
      FUN_0c12a8bc();
      break;
    case 4:
      FUN_0c12a8bc();
      break;
    default:
      FUN_0c408560(*(undefined4 *)(iVar2 + 8),0,uRam20112384,0);
      FUN_0c408ce0(*(undefined4 *)(*unaff_r6 + 8),0);
      uVar1 = FUN_0c408c60(*(undefined4 *)(*unaff_r6 + 8));
      FUN_0c99f4cc(uRam2011239c,uVar1);
      func_0x0c4c83f0(uVar1,&UNK_0c555abd,7,0);
      func_0x0c4c91b0(uVar1,4);
      func_0x0c4c8ef0(((undefined4 *)*unaff_r6)[2],*(undefined4 *)*unaff_r6,0xe,0);
      unaff_r4 = 1;
      goto LAB_0c495ca4;
    }
    FUN_0c408560(*(undefined4 *)(*unaff_r6 + iVar3 * 4),0);
    FUN_0c408ce0(*(undefined4 *)(*unaff_r6 + iVar3 * 4),0);
    uVar1 = FUN_0c408c60(*(undefined4 *)(*unaff_r6 + iVar3 * 4));
    FUN_0c99f4cc(uRam2011239c,uVar1);
    func_0x0c4c83f0(uVar1,&UNK_0c555abd,7,unaff_r4);
    func_0x0c4c91b0(uVar1,4);
    unaff_r4 = unaff_r4 + 1;
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r6 + iVar3 * 4),*(undefined4 *)(*unaff_r6 + unaff_r4 * 4)
                    ,0xe,0);
    if (unaff_r4 == 5) {
      return;
    }
  } while( true );
}


