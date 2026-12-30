// FUN_0c1412a4 @ 0xc1412a4  (thumb)

undefined4 FUN_0c1412a4(int param_1,int param_2)

{
  uint uVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_0c141b40();
  uVar1 = *(uint *)(param_2 + 4);
  if ((((uVar1 != 0) && (uVar1 != 0x100007f)) && (uVar1 != 0xffffffff)) && ((uVar1 & 0xf0) != 0xe0))
  {
    piVar3 = (int *)0x200f4dcc;
    do {
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) {
        truncated();
        return 0xffffff9d;
      }
    } while (uVar1 != piVar3[8]);
  }
  uVar2 = *(ushort *)(param_2 + 2);
  *(uint *)(param_1 + 0x28) = uVar1;
  if (uVar2 == 0) {
    uVar1 = FUN_0c140fdc(*(undefined1 *)(param_1 + 0x35),param_1 + 0x28);
    if (uVar1 == 0) {
LAB_0c141344:
      uVar4 = 0xffffff9e;
      goto LAB_0c1412fc;
    }
    uVar2 = (ushort)((uVar1 & 0xff) << 8) | (ushort)(uVar1 >> 8) & 0xff;
  }
  else {
    piVar3 = (int *)iRam200f5600;
    if (*(int *)(param_1 + 0x14) << 0x14 < 0) {
      for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        if (((-1 < piVar3[5] << 0x14) && (*(char *)((int)piVar3 + 0x35) == '\x02')) &&
           ((*(ushort *)(piVar3 + 0xc) == uVar2 && ((uVar1 == piVar3[10] || (piVar3[10] == 0))))))
        goto LAB_0c141344;
      }
    }
    else {
      for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        if (((*(char *)((int)piVar3 + 0x35) == '\x02') && (*(ushort *)(piVar3 + 0xc) == uVar2)) &&
           ((uVar1 == piVar3[10] || (piVar3[10] == 0)))) goto LAB_0c141344;
      }
    }
  }
  uVar4 = 0;
  *(ushort *)(param_1 + 0x30) = uVar2;
LAB_0c1412fc:
  truncated();
  return uVar4;
}


