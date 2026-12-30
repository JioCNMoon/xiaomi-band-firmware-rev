// FUN_0c652874 @ 0xc652874  (thumb)

short FUN_0c652874(undefined4 param_1,undefined4 *param_2,undefined4 param_3,char *param_4,
                  short param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [36];
  
  FUN_0c130d20(3,0x2cc1694c,0x2cb9da58,0x2cd4ba4c);
  uRam20126ea4 = *param_2;
  uRam20126ea8 = *(undefined2 *)(param_2 + 1);
  if ((iRam20126ea0 != 0) && (iVar1 = parse_protobuf(0x20126ea4), iVar1 != 0)) {
    uVar2 = FUN_0c2e8f98(0x20126ea4);
    FUN_0c130d20(3,0x2cc16920,0x2cb9da58,0x2cd4ba34,uVar2);
    FUN_0c64aca4();
    uVar2 = FUN_0c64a3cc(0x20126ea4,1);
    FUN_0c71948c(uVar2,0x2cb9251c,1,0xc70e625);
    FUN_0c223b84(iRam20126ea0,&UNK_0c71280d,10000,0,0,0);
  }
  if ((param_5 == 2) && (*param_4 != '\0')) {
    FUN_0c130d20(6,0x2cc1698c,0x2cb9da58,0x2cd4ba08,1);
    uStack_44 = 0x101;
    uStack_4c = 3;
    uStack_48 = 0;
    iVar1 = FUN_0c9fdf38(0xb,0xd,&uStack_4c,0xc,auStack_40,0x20);
    if (iVar1 != 0) {
      FUN_0c648a1c(0xb,auStack_40,iVar1);
    }
  }
  return param_5;
}


