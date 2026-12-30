// FUN_0c575940 @ 0xc575940  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c575940(int *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  int unaff_r6;
  int iVar3;
  
  *(undefined4 **)(unaff_r6 + 8) = unaff_r5;
  software_bkpt(0x9c);
  software_bkpt(0x50);
  iVar3 = *param_1;
  software_bkpt(0x78);
  if (unaff_r4 == (undefined4 *)0xbd) {
    func_0x0c4c7fa0();
    uVar2 = *unaff_r5;
    uVar1 = FUN_0c125c38(0x2cbdbd00);
    uVar1 = FUN_0c5669ac(uVar2,uVar1,_FUN_0c575940,1);
    func_0x0c4c8628(uVar1,0x144,0x50);
    func_0x0c4c9188(uVar1,5,0,0xffffffe4);
    return;
  }
  if (!SBORROW4((int)unaff_r4,0xbd)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar2 = *unaff_r4;
  uVar1 = FUN_0c125c38(0x2cbdb774);
  uVar1 = FUN_0c5669ac(uVar2,uVar1,&UNK_0c6360b5,0);
  func_0x0c4c8628(uVar1,0x144,0x50);
  uVar2 = FUN_0c988490(uVar1);
  *(undefined1 *)(iVar3 + 0x1a) = 0;
  *(undefined2 *)(iVar3 + 0x18) = 0xdcc7;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(iVar3 + 0x18),0);
  func_0x0c4c9188(uVar1,5,0,0xffffffe4);
  if (*(int *)(iVar3 + 0xc) != 0) {
    FUN_0c5fc1fc();
  }
  return;
}


