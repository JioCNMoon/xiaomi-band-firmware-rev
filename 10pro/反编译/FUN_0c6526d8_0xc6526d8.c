// FUN_0c6526d8 @ 0xc6526d8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6527e6) */
/* WARNING: Removing unreachable block (ram,0x0c65289c) */
/* WARNING: Removing unreachable block (ram,0x0c6528a4) */
/* WARNING: Removing unreachable block (ram,0x0c6528ac) */
/* WARNING: Removing unreachable block (ram,0x0c6528ba) */
/* WARNING: Removing unreachable block (ram,0x0c652902) */
/* WARNING: Removing unreachable block (ram,0x0c65290a) */
/* WARNING: Removing unreachable block (ram,0x0c652946) */
/* WARNING: Removing unreachable block (ram,0x0c6528b0) */
/* WARNING: Removing unreachable block (ram,0x0c65244a) */
/* WARNING: Removing unreachable block (ram,0x0c65244e) */
/* WARNING: Removing unreachable block (ram,0x0c652478) */
/* WARNING: Removing unreachable block (ram,0x0c652510) */
/* WARNING: Removing unreachable block (ram,0x0c65247e) */
/* WARNING: Removing unreachable block (ram,0x0c6524b8) */
/* WARNING: Removing unreachable block (ram,0x0c6524d2) */
/* WARNING: Removing unreachable block (ram,0x0c6524d4) */
/* WARNING: Removing unreachable block (ram,0x0c6524fe) */
/* WARNING: Removing unreachable block (ram,0x0c6524da) */
/* WARNING: Removing unreachable block (ram,0x0c6524e4) */
/* WARNING: Removing unreachable block (ram,0x0c65251a) */
/* WARNING: Removing unreachable block (ram,0x0c652524) */
/* WARNING: Removing unreachable block (ram,0x0c65253c) */
/* WARNING: Removing unreachable block (ram,0x0c652562) */
/* WARNING: Removing unreachable block (ram,0x0c652542) */
/* WARNING: Removing unreachable block (ram,0x0c65254e) */
/* WARNING: Removing unreachable block (ram,0x0c65255c) */
/* WARNING: Removing unreachable block (ram,0x0c6524f6) */

uint FUN_0c6526d8(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4,
                 ushort param_5,ushort param_6)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_44;
  ushort *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [32];
  
  uVar4 = (uint)param_5;
  uRam20126ea4 = *param_2;
  uRam20126ea8 = *(undefined2 *)(param_2 + 1);
  FUN_0c130d20(6,0x2cc12690,0x2cb9da58,0x2cd4b9f8,uVar4);
  if ((uVar4 != 0) && (param_4 + (uint)param_6 != 0)) {
    puVar1 = (ushort *)report_screen_on_count_power_event(uVar4 + 2);
    if (puVar1 == (ushort *)0x0) {
      FUN_0c124180(0x2cc168e8,0x3f);
      return 0x12;
    }
    *puVar1 = param_5;
    func_0x0c4c8db0(puVar1 + 1,param_4 + (uint)param_6,uVar4);
    uStack_3c = 0;
    uStack_44 = 2;
    puStack_40 = puVar1;
    iVar2 = FUN_0c9fdf38(0xb,0xd,&uStack_44,0xc,auStack_38,0x20);
    aod_alarm_cb(puVar1);
    if (iVar2 != 0) {
      FUN_0c648a1c(0xb,auStack_38,iVar2);
    }
  }
  if ((iRam20126ea0 != 0) && (iVar2 = parse_protobuf(0x20126ea4), iVar2 != 0)) {
    uVar3 = FUN_0c2e8f98(0x20126ea4);
    FUN_0c130d20(3,0x2cc16920,0x2cb9da58,0x2cd4ba34,uVar3);
    FUN_0c64aca4();
    uVar3 = FUN_0c64a3cc(0x20126ea4,1);
    FUN_0c71948c(uVar3,0x2cb9251c,1,0xc70e625);
    FUN_0c223b84(iRam20126ea0,&UNK_0c71280d,10000,0,0);
    return uVar4;
  }
  return uVar4;
}


