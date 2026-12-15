// FUN_0c60ce7c @ 0xc60ce7c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

undefined4 FUN_0c60ce7c(char *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 auStack_40 [2];
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (*param_1 != '\0') {
    uVar1 = FUN_0ca4ef40(3,0,0x2cc48b4c,0x2cc49d08,0x2cdc61d8,*param_1);
    return uVar1;
  }
  pcVar5 = *(char **)(param_1 + 0x114);
  if (*pcVar5 == '\x11') {
    uVar4 = (uint)*(ushort *)(pcVar5 + 8);
    FUN_0ca4ef40(6,0,0x2cc48b84,0x2cc49d08,0x2cdc61d8,pcVar5[1],uVar4);
    pcVar6 = pcVar5 + 8;
    switch(pcVar5[1]) {
    case '\0':
      FUN_0c60a95c();
      break;
    case '\x01':
      if (*(short *)(pcVar5 + 8) == 2) {
        FUN_0c60cacc(pcVar6);
      }
      break;
    case '\x02':
      if (*(short *)(pcVar5 + 8) == 3) {
        FUN_0c60cd08(pcVar6);
      }
      break;
    case '\x03':
      if (*(short *)(pcVar5 + 8) == 4) {
        FUN_0c60bcdc(*(undefined4 *)(pcVar5 + 0x10));
      }
      break;
    case '\x04':
      if (*(short *)(pcVar5 + 8) == 5) {
        FUN_0c60bafc(pcVar6);
      }
      break;
    case '\x05':
      if (*(short *)(pcVar5 + 8) == 3) {
        FUN_0c60bf28(pcVar6);
      }
      break;
    case '\x10':
      if (*(short *)(pcVar5 + 8) == 0x10) {
        FUN_0ca4ef40(6,0,0x2cc48ba8,0x2cc49d08,0x2cdc61bc,pcVar5[0x10],uVar4);
        if (pcVar5[0x10] == '\0') {
          uStack_34 = *(undefined4 *)(pcVar5 + 0x1c);
          uStack_38 = *(undefined4 *)(pcVar5 + 0x14);
          auStack_40[0] = 1;
          FUN_0c60a8e8(auStack_40);
        }
        else {
          piVar2 = (int *)FUN_0c60e8b8();
          if (((piVar2 == (int *)0x0) || (*piVar2 != 1)) || (*(int *)(pcVar5 + 0x14) != piVar2[2]))
          {
            FUN_0ca4ef40(6,0,0x2cc48bd4,0x2cc49d08,0x2cdc61bc,*(undefined4 *)(pcVar5 + 0x14),
                         pcVar5[0x10]);
          }
          else if (pcVar5[0x10] == '\x02') {
            FUN_0c60e894();
          }
          else {
            FUN_0c60a91c();
          }
        }
      }
    }
    puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar3 == (undefined4 *)0x0) {
      uVar1 = 0xffffffff;
    }
    else {
      *puVar3 = 0x280001;
      puVar3[1] = 0;
      puVar3[2] = 0;
      uVar1 = FUN_0c8f71f0();
      FUN_0ca57f88(puVar3);
    }
    return uVar1;
  }
  uVar1 = FUN_0ca4ef40(3,0,0x2cc44740,0x2cc49d08,0x2cdc61d8);
  return uVar1;
}


