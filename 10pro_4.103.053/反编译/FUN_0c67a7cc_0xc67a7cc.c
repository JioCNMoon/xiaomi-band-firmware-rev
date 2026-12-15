// FUN_0c67a7cc @ 0xc67a7cc  (thumb)

/* WARNING: Possible PIC construction at 0x0c67a816: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67a82c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67a854: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67a87c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67a8ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67a8f8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67a91a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67a94e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c67a91e) */
/* WARNING: Removing unreachable block (ram,0x0c67a8fc) */
/* WARNING: Removing unreachable block (ram,0x0c67a8b0) */
/* WARNING: Removing unreachable block (ram,0x0c67a880) */
/* WARNING: Removing unreachable block (ram,0x0c67a858) */
/* WARNING: Removing unreachable block (ram,0x0c67a830) */
/* WARNING: Removing unreachable block (ram,0x0c67a81a) */
/* WARNING: Removing unreachable block (ram,0x0c67a952) */
/* WARNING: Removing unreachable block (ram,0x0c67a908) */
/* WARNING: Removing unreachable block (ram,0x0c67a992) */

void FUN_0c67a7cc(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 != 0x12) {
    return;
  }
  if (piRam20107c20 == (int *)0x0) {
    return;
  }
  cVar1 = (char)piRam20107c20[3];
  if (cVar1 == '\x01') {
    if ((undefined4 *)piRam20107c20[1] == (undefined4 *)0x0) {
      return;
    }
    uVar3 = *(undefined4 *)piRam20107c20[1];
    uVar2 = FUN_0ca41974(0x2cc5e8cc);
    FUN_0c5f97ec(uVar3,uVar2);
    uVar2 = *(undefined4 *)(piRam20107c20[1] + 4);
    uVar3 = FUN_0ca41974(0x2cc5e8e8);
  }
  else if (cVar1 == '\x02') {
    if ((undefined4 *)piRam20107c20[2] == (undefined4 *)0x0) {
      return;
    }
    uVar2 = *(undefined4 *)piRam20107c20[2];
    uVar3 = FUN_0ca41974(0x2cc5e924);
  }
  else {
    if (cVar1 != '\0') {
      return;
    }
    if ((undefined4 *)*piRam20107c20 == (undefined4 *)0x0) {
      return;
    }
    uVar3 = *(undefined4 *)*piRam20107c20;
    uVar2 = FUN_0ca41974(0x2cc5e140);
    FUN_0c5f97ec(uVar3,uVar2);
    uVar2 = *(undefined4 *)(*piRam20107c20 + 4);
    uVar3 = FUN_0ca41974(0x2cc5e85c);
  }
  (*(code *)0x1c075625)(uVar2,uVar3);
  return;
}


