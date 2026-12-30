// FUN_0c5f752c @ 0xc5f752c  (thumb)

int FUN_0c5f752c(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 auStack_98 [64];
  
  puVar10 = auStack_98;
  func_0x0c4c8980(puVar10,0,0x80);
  FUN_0c5ed29c(0x2cbffde0,cRam200f6b08);
  if (cRam200f6b08 == '\x02') {
    iVar9 = lb_app_name(puVar10);
  }
  else {
    if (cRam200f6b08 != '\x01') goto LAB_0c5f7552;
    iVar9 = FUN_0c336d58(puVar10,0x80);
  }
  if (iVar9 != 0) {
    do {
      puVar1 = puVar10 + 7;
      puVar2 = puVar10 + 6;
      puVar3 = puVar10 + 5;
      puVar4 = puVar10 + 4;
      puVar5 = puVar10 + 3;
      puVar6 = puVar10 + 2;
      puVar7 = puVar10 + 1;
      uVar8 = *puVar10;
      puVar10 = puVar10 + 8;
      FUN_0c5ed29c(0x2cbffe04,uVar8,*puVar7,*puVar6,*puVar5,*puVar4,*puVar3,*puVar2,*puVar1);
    } while (auStack_98 + 0x30 != puVar10);
    FUN_0c5ed29c(0x2cbffe34);
    return iVar9;
  }
LAB_0c5f7552:
  FUN_0c5ed29c(0x2cbffdf4);
  return 0;
}


