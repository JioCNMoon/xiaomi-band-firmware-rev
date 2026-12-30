// FUN_0c64583c @ 0xc64583c  (thumb)

undefined2 FUN_0c64583c(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  int unaff_r7;
  
  uVar1 = *(undefined2 *)(unaff_r7 + 0x18);
  FUN_0c130d20(param_1,0x2cc12710);
  uRam2012636c = *unaff_r4;
  uRam20126370 = *(undefined2 *)(unaff_r4 + 1);
  if ((iRam20126368 != 0) && (iVar2 = parse_protobuf(0x2012636c), iVar2 != 0)) {
    FUN_0c2e8f98(0x2012636c);
    FUN_0c130d20(3,0x2cc126a4,0x2cb9da58,0x2cd49ef0);
    FUN_0c64aca4();
    uVar3 = FUN_0c64a3cc(0x2012636c,1);
    FUN_0c71948c(uVar3,0x2cb905e8,1,0xc70e625);
    FUN_0c223b84(iRam20126368,&UNK_0c7057c5,10000,0);
    return uVar1;
  }
  return uVar1;
}


