// FUN_0c57c07a @ 0xc57c07a  (thumb)

void FUN_0c57c07a(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((pcRam2011d5fc != (char *)0x0) && (*pcRam2011d5fc == '\0')) {
    uVar2 = *(undefined4 *)(pcRam2011d5fc + 4);
    uVar1 = FUN_0c125c38(0x2cbddc70);
    FUN_0c40a950(uVar2,uVar1);
    uVar2 = *(undefined4 *)(pcRam2011d5fc + 8);
    uVar1 = FUN_0c125c38(0x2cbddc84);
    func_0x0c4c9490(uVar2,uVar1);
    uVar2 = *(undefined4 *)(pcRam2011d5fc + 0xc);
    uVar1 = FUN_0c125c38(0x2cbddc98);
    func_0x0c4c9490(uVar2,uVar1);
    func_0x0c4c8ef0(*(undefined4 *)(pcRam2011d5fc + 0xc),*(undefined4 *)(pcRam2011d5fc + 8),0xe,0,
                    0x3c);
    uVar2 = *(undefined4 *)(pcRam2011d5fc + 0x10);
    uVar1 = FUN_0c125c38(0x2cbddcac);
    func_0x0c4c9490(uVar2,uVar1);
    func_0x0c4c8ef0(*(undefined4 *)(pcRam2011d5fc + 0x10),*(undefined4 *)(pcRam2011d5fc + 0xc),0xe,0
                    ,0x3c);
    uVar2 = *(undefined4 *)(pcRam2011d5fc + 0x14);
    uVar1 = FUN_0c125c38(0x2cbddcbc);
    func_0x0c4c9490(uVar2,uVar1);
    func_0x0c4c8ef0(*(undefined4 *)(pcRam2011d5fc + 0x14),*(undefined4 *)(pcRam2011d5fc + 0x10),0xe,
                    0,0x3c);
  }
  return;
}


