// FUN_0c8da120 @ 0xc8da120  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined4 FUN_0c8da120(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 unaff_r4;
  undefined4 uVar6;
  undefined4 unaff_r5;
  
  if (cRam20117d59 != '\x01') {
    return param_1;
  }
  FUN_0ca4ef40(6,0,0x2cccca04,0x2cccc978,0x2ce00698);
  func_0x0c5974a8();
  iVar3 = func_0x0c597228();
  if (iVar3 != 0) {
    func_0x0c5974a8();
    func_0x0c597228();
    func_0x0c596820();
  }
  func_0x0c5974a8();
  iVar3 = func_0x0c596320();
  piVar1 = piRam20117cb4;
  if (iVar3 != 0) {
    func_0x0c5974a8();
    func_0x0c596320();
    func_0x0c596820();
    piVar1 = piRam20117cb4;
  }
  for (; piVar1 != (int *)0x20117cb4; piVar1 = (int *)*piVar1) {
    (*(code *)piVar1[2])();
  }
  puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar4 == (undefined4 *)0x0) {
    uVar6 = 0xffffffff;
  }
  else {
    *puVar4 = 0xd;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar5 = (undefined4 *)FUN_0ca57fd4(0xc);
    cVar2 = cRam20118b18;
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puRam200eb418;
      puVar5[2] = puVar4;
      *puVar5 = 0x200eb414;
      *puRam200eb418 = puVar5;
      puRam200eb418 = puVar5;
      if (cVar2 == '\0') {
        cRam20118b18 = '\x01';
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9,1,unaff_r4,unaff_r5);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar4);
    uVar6 = 0xfffffffe;
  }
  return uVar6;
}


