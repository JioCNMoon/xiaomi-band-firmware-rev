// FUN_0c7cd5ec @ 0xc7cd5ec  (thumb)

/* WARNING: Possible PIC construction at 0x0c7cd630: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cd666: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7cd634) */
/* WARNING: Removing unreachable block (ram,0x0c7cd66a) */

void FUN_0c7cd5ec(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    uVar2 = func_0x0c596200(param_2);
    *(undefined4 *)(param_1 + 0x44) = uVar2;
    func_0x0c596308(uVar2,0x200e6a18,2);
    func_0x0c596690(uVar2,4,0);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x5e0000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x5e5e);
    func_0x0c596710(uVar2,uStack_24,0);
    func_0x0c597238(uVar2,2,0);
  }
  if (*(int *)(param_1 + 0x48) == 0) {
    uVar2 = func_0x0c595bb0(param_2);
    *(undefined4 *)(param_1 + 0x48) = uVar2;
    func_0x0c597288(uVar2,0,0);
    func_0x0c596248(uVar2,0x100,4);
    func_0x0c596f60(uVar2,0xff,0);
    func_0x0c597238(uVar2,2,0);
    func_0x0c597290(uVar2,1,0xe,0x130);
    func_0x0c5964d0(uVar2,0xffffff,0);
    iVar3 = *(int *)(param_1 + 0x4c);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x4c);
  }
  if (iVar3 == 0) {
    uVar2 = func_0x0c595bb0(param_2);
    *(undefined4 *)(param_1 + 0x4c) = uVar2;
    func_0x0c597388();
    func_0x0c596248(uVar2,4);
    func_0x0c597238(uVar2,0x7fff,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x5e0000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x5e5e);
    func_0x0c5964d0(uVar2,uStack_1c,0);
    func_0x0c596f60(uVar2,0xff,0);
    func_0x0c597290(uVar2,1,0x10a,0x11f);
  }
  bVar1 = *(byte *)(param_1 + 0x55);
  if (bVar1 < 5) {
    FUN_0ca4ef40(6,0,0x2cc9fff0,0x2cc91f4c,0x2cde6728,bVar1);
    if (bVar1 != 0) {
      (*(code *)0x1c029299)(*(undefined4 *)(param_1 + 0x44),1);
      return;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc9fff0,0x2cc91f4c,0x2cde6728,0);
  }
  (*(code *)0x1c029345)(*(undefined4 *)(param_1 + 0x44),1);
  return;
}


