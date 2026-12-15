// FUN_0c7fa420 @ 0xc7fa420  (thumb)

/* WARNING: Possible PIC construction at 0x0c7fa48c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7fa490) */
/* WARNING: Removing unreachable block (ram,0x0c7fa546) */
/* WARNING: Removing unreachable block (ram,0x0c7fa4a2) */
/* WARNING: Removing unreachable block (ram,0x0c7fa4f2) */

void FUN_0c7fa420(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = iRam20113e78;
  uVar2 = func_0x0c597170();
  *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  uVar3 = *(undefined4 *)(iRam20113e78 + 0x1c);
  uVar2 = FUN_0ca41974(0x2cca8b20);
  func_0x0c595c20(uVar3,uVar2);
  func_0x0c5966a0(*(undefined4 *)(iRam20113e78 + 0x1c),0x6762ff,0);
  FUN_0c909364(*(undefined4 *)(iRam20113e78 + 0x1c),0x20119f68,0xff,0);
  func_0x0c595b38(*(undefined4 *)(iRam20113e78 + 0x1c),2,0);
  (*(code *)0x1c02ad15)(*(undefined4 *)(iRam20113e78 + 0x1c),0x172,0x200007d1);
  return;
}


