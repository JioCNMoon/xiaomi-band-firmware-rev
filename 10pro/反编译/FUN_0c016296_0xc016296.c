// FUN_0c016296 @ 0xc016296  (thumb)

/* WARNING: Possible PIC construction at 0x0c0162e6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c016346: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c0163ba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c01643a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c016476: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c0164c6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c01647a) */
/* WARNING: Removing unreachable block (ram,0x0c016480) */
/* WARNING: Removing unreachable block (ram,0x0c01643e) */
/* WARNING: Removing unreachable block (ram,0x0c016486) */
/* WARNING: Removing unreachable block (ram,0x0c0164ae) */
/* WARNING: Removing unreachable block (ram,0x0c0164b4) */
/* WARNING: Removing unreachable block (ram,0x0c01648c) */
/* WARNING: Removing unreachable block (ram,0x0c01644a) */
/* WARNING: Removing unreachable block (ram,0x0c0163be) */
/* WARNING: Removing unreachable block (ram,0x0c01634a) */
/* WARNING: Removing unreachable block (ram,0x0c0162ea) */
/* WARNING: Removing unreachable block (ram,0x0c01634c) */
/* WARNING: Removing unreachable block (ram,0x0c0163f0) */
/* WARNING: Removing unreachable block (ram,0x0c0163f4) */
/* WARNING: Removing unreachable block (ram,0x0c016350) */
/* WARNING: Removing unreachable block (ram,0x0c01635c) */
/* WARNING: Removing unreachable block (ram,0x0c01636c) */
/* WARNING: Removing unreachable block (ram,0x0c016378) */
/* WARNING: Removing unreachable block (ram,0x0c01637e) */
/* WARNING: Removing unreachable block (ram,0x0c0163c0) */
/* WARNING: Removing unreachable block (ram,0x0c0163d0) */
/* WARNING: Removing unreachable block (ram,0x0c016392) */
/* WARNING: Removing unreachable block (ram,0x0c0163b8) */
/* WARNING: Removing unreachable block (ram,0x0c0162ec) */
/* WARNING: Removing unreachable block (ram,0x0c01632c) */
/* WARNING: Removing unreachable block (ram,0x0c0162f8) */
/* WARNING: Removing unreachable block (ram,0x0c01631e) */
/* WARNING: Removing unreachable block (ram,0x0c0164ca) */
/* WARNING: Removing unreachable block (ram,0x0c0165be) */
/* WARNING: Removing unreachable block (ram,0x0c016564) */
/* WARNING: Removing unreachable block (ram,0x0c0164f6) */
/* WARNING: Removing unreachable block (ram,0x0c016512) */
/* WARNING: Removing unreachable block (ram,0x0c016516) */
/* WARNING: Removing unreachable block (ram,0x0c016524) */
/* WARNING: Removing unreachable block (ram,0x0c016528) */
/* WARNING: Removing unreachable block (ram,0x0c0165ae) */
/* WARNING: Removing unreachable block (ram,0x0c01653c) */
/* WARNING: Removing unreachable block (ram,0x0c016540) */
/* WARNING: Removing unreachable block (ram,0x0c01656c) */
/* WARNING: Removing unreachable block (ram,0x0c01657a) */
/* WARNING: Removing unreachable block (ram,0x0c0163e6) */
/* WARNING: Removing unreachable block (ram,0x0c016586) */
/* WARNING: Removing unreachable block (ram,0x0c0164e6) */
/* WARNING: Removing unreachable block (ram,0x0c016344) */

void FUN_0c016296(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined1 uStack0000000c;
  undefined3 uStack0000000d;
  undefined1 uStack00000010;
  char cStack00000012;
  undefined1 in_stack_00000014;
  
  uStack00000008._1_3_ = (undefined3)((uint)param_3 >> 8);
  uStack0000000c = (undefined1)param_4;
  uVar2 = CONCAT13(uStack0000000c,uStack00000008._1_3_);
  uStack0000000d = (undefined3)((uint)param_4 >> 8);
  uVar1 = CONCAT13(uStack00000010,uStack0000000d);
  iVar3 = (int)cRam2cd5489c;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  _uStack0000000c = param_4;
  if (cStack00000012 == '\x14') {
    uVar2 = func_0x0c029344(uVar2,uVar1,1000,0);
  }
  else {
    uVar2 = func_0x0c029344(uVar2,uVar1,1000000000,0);
  }
  FUN_0c42f218(4,0x2009ef00,0x200a14c7,iVar3,0x2009ef00,cStack00000012,uVar2,in_stack_00000014);
  return;
}


