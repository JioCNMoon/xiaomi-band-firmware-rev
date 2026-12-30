// FUN_0c3bc344 @ 0xc3bc344  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3bc66c) */
/* WARNING: Removing unreachable block (ram,0x0c3bc676) */
/* WARNING: Removing unreachable block (ram,0x0c3bc68c) */
/* WARNING: Removing unreachable block (ram,0x0c3bc696) */
/* WARNING: Removing unreachable block (ram,0x0c3bc5bc) */
/* WARNING: Removing unreachable block (ram,0x0c3bc5c4) */
/* WARNING: Removing unreachable block (ram,0x0c3bc638) */
/* WARNING: Removing unreachable block (ram,0x0c3bc642) */

void FUN_0c3bc344(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  short asStack_e0 [4];
  undefined2 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_20;
  
  if (param_4 != 2) {
    if (param_2[10] == '\x03') {
      if (3 < (ushort)(*(short *)(param_2 + 8) - 1U)) {
        return;
      }
      FUN_0c130d20(6,0x2cb7aa0c,0x2cb79628);
      FUN_0c3b23cc(*(undefined4 *)(param_1 + 4),0x2ccdb8c0,3);
      *(undefined1 *)(param_1 + 0xc3) = 1;
      *(undefined1 *)(param_1 + 0xcc) = 0;
      return;
    }
    if (param_2[10] != '\x02') {
      return;
    }
    if (*(char *)(param_1 + 0xc3) == '\0') {
      return;
    }
    if ((3 < *(ushort *)(param_2 + 8) - 1) && (*(ushort *)(param_2 + 8) != 0x11)) {
      return;
    }
    FUN_0c130d20(6,0x2cb7aa2c,0x2cb79628);
    FUN_0c3b25d4(*(undefined4 *)(param_1 + 4),0x2ccdb8c0,3);
    *(undefined1 *)(param_1 + 0xc3) = 0;
    *(undefined1 *)(param_1 + 0xcc) = 0;
    return;
  }
  cVar3 = param_2[9];
  bVar5 = cVar3 == '\0';
  switch(param_2[8]) {
  case '\x01':
    *(undefined4 *)(param_1 + 200) = 0;
    FUN_0c3bc170(param_1,0x2ccdb8c0,0,bVar5,param_1 + 0xbf);
    cVar3 = param_2[9];
    break;
  case '\x02':
    FUN_0c130d20(6,0x2cb7a9ec,0x2cb79628,cVar3);
    cVar3 = param_2[9];
    if (cVar3 == '\0') {
      if (*(char *)(param_1 + 0xc0) != '\0') goto code_r0x0c3bc3d0;
      FUN_0c3b23cc(*(undefined4 *)(param_1 + 4),0x2cd46404,1);
      uVar1 = uRam2cd46404;
      *(undefined1 *)(param_1 + 0xc0) = 1;
      FUN_0c130d20(6,0x2cb7a95c,0x2cb79628,uVar1,1,0x2cb40904);
      cVar3 = param_2[9];
    }
    else if (cVar3 == '\x01') {
      if (*(char *)(param_1 + 0xc0) != '\0') {
        FUN_0c3b25d4(*(undefined4 *)(param_1 + 4),0x2cd46404,1);
        uVar1 = uRam2cd46404;
        *(undefined1 *)(param_1 + 0xc0) = 0;
        FUN_0c130d20(6,0x2cb7a95c,0x2cb79628,uVar1,1,0x2cbfaec0);
      }
      FUN_0c3bc248(param_1,param_2);
      cVar3 = param_2[9];
    }
    else if (cVar3 == '\x05') {
      iVar4 = *(int *)(param_1 + 0xd0);
      if (iVar4 < 1) goto code_r0x0c3bc3d0;
      func_0x0c4c8980(asStack_e0,0,200);
      uStack_20 = 0x12;
      asStack_e0[0] = CONCAT11(asStack_e0[0]._1_1_,2);
      uStack_d8 = 0x502;
      uStack_d4 = 1;
      FUN_0c2297a0(iVar4,asStack_e0,uRam2cd11308);
      FUN_0c130d20(6,0x2cb7a458,0x2cb79628);
      cVar3 = param_2[9];
    }
    break;
  case '\x03':
    FUN_0c3bc170(param_1,0x2cd46444,0,bVar5,param_1 + 0xc1);
    cVar3 = param_2[9];
    break;
  case '\x10':
    FUN_0c3bc170(param_1,0x2cd463fc,0,bVar5,param_1 + 0xc2);
    cVar3 = param_2[9];
  }
  if (cVar3 != '\t') {
code_r0x0c3bc3d0:
    if (*param_2 != '\a') {
      return;
    }
    if (param_2[8] != '\x1f') {
      return;
    }
    if (cRam2010a15d == '\x01') {
      if (*(char *)(param_1 + 0xc4) != '\0') {
        return;
      }
      FUN_0c3b23cc(*(undefined4 *)(param_1 + 4),0x2cd463f4);
      uVar1 = uRam2cd463f4;
      *(undefined1 *)(param_1 + 0xc4) = 1;
      FUN_0c130d20(6,0x2cb7a95c,0x2cb79628,uVar1,0,0x2cb40904);
      return;
    }
    if (cRam2010a15d != '\0') {
      return;
    }
    if (*(char *)(param_1 + 0xc4) == '\0') {
      return;
    }
    FUN_0c3b25d4(*(undefined4 *)(param_1 + 4),0x2cd463f4,0);
    uVar1 = uRam2cd463f4;
    *(undefined1 *)(param_1 + 0xc4) = 0;
    FUN_0c130d20(6,0x2cb7a95c,0x2cb79628,uVar1,0,0x2cbfaec0);
    return;
  }
  bVar2 = param_2[8];
  asStack_e0[0] = 0;
  if ((bVar2 != 2) && (bVar2 != 3)) {
    bVar5 = bVar2 != 0x10;
    bVar2 = 0;
    if (bVar5) goto LAB_0c3bc460;
    bVar2 = 7;
  }
  asStack_e0[0] = (ushort)bVar2 << 8;
LAB_0c3bc460:
  FUN_0c130d20(6,0x2cb7aa00,0x2cb79628,bVar2);
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0xb4),asStack_e0,uRam2cd464a0);
  return;
}


