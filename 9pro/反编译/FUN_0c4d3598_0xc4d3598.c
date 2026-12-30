// FUN_0c4d3598 @ 0xc4d3598  (thumb)

int FUN_0c4d3598(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ushort auStack_2a [3];
  
  uRam200ee918 = 0x200ee918;
  uRam200ee91c = 0x200ee918;
  uRam200ee920 = 0x200ee920;
  uRam200ee924 = 0x200ee920;
  uRam200ee928 = 0x200ee928;
  uRam200ee92c = 0x200ee928;
  uRam200ee910 = 0x200ee910;
  uRam200ee914 = 0x200ee910;
  uRam200ee930 = 0x200ee930;
  uRam200ee934 = 0x200ee930;
  auStack_2a[0] = 0x3c0;
  uVar7 = FUN_0c0e948c(0x2c7b1370,0x200ee550,auStack_2a);
  uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 == 0) {
    uVar4 = (uint)auStack_2a[0];
    iVar2 = uVar4 * -0x55555555;
    if (0x5f < uVar4) {
      iVar6 = 0x200ee550;
      uVar5 = 0;
      do {
        puVar1 = (undefined4 *)hula_hoop(0x68,uVar3,iVar2);
        if (puVar1 == (undefined4 *)0x0) {
          return 4;
        }
        func_0x0c4349f0(puVar1 + 2,iVar6,0x60);
        uVar3 = *(int *)(iVar6 + 8) - 0x10;
        if (uVar3 < 5) {
          iVar2 = uVar3 * 8 + 0x200ee910;
        }
        else {
          iVar2 = FUN_0c4ca1c8(0x2c7b4ffc);
          if (iVar2 == 0) {
            uVar3 = 0;
            iVar2 = 0x200ee910;
          }
          else {
            draw_alipay_select_list(0x2c7b50cc,uVar3,5);
            iVar2 = 0x200ee910;
            uVar3 = 0;
          }
        }
        uVar5 = uVar5 + 1;
        *puVar1 = *(undefined4 *)(uVar3 * 8 + 0x200ee910);
        puVar1[1] = iVar2;
        *(undefined4 **)(*(int *)(uVar3 * 8 + 0x200ee910) + 4) = puVar1;
        iVar6 = iVar6 + 0x60;
        *(undefined4 **)(uVar3 * 8 + 0x200ee910) = puVar1;
      } while (uVar5 != uVar4 / 0x60);
    }
  }
  else {
    func_0x0c4349c0(0x200ee550,0,auStack_2a[0]);
  }
  return (int)uVar7;
}


