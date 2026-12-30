// FUN_0c64582c @ 0xc64582c  (thumb)

undefined2
FUN_0c64582c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(3,0x2cc12710,0x2cb9da58,0x2cd49f08);
  uRam2012636c = *param_2;
  uRam20126370 = *(undefined2 *)(param_2 + 1);
  if ((iRam20126368 != 0) && (iVar1 = parse_protobuf(0x2012636c), iVar1 != 0)) {
    uVar2 = FUN_0c2e8f98(0x2012636c);
    FUN_0c130d20(3,0x2cc126a4,0x2cb9da58,0x2cd49ef0,uVar2);
    FUN_0c64aca4();
    uVar2 = FUN_0c64a3cc(0x2012636c,1);
    FUN_0c71948c(uVar2,0x2cb905e8,1,0xc70e625);
    FUN_0c223b84(iRam20126368,&UNK_0c7057c5,10000,0,0,0);
    return param_5;
  }
  return param_5;
}


