//  @ 0xc2ae7f8  (thumb)

void FUN_0c2ae7f8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *unaff_r4;
  int unaff_r5;
  undefined4 uVar3;
  
  if (*(char *)(unaff_r5 + 1) == '\x02') {
    uVar1 = 0x2c6d3483;
  }
  else {
    uVar1 = 0x2c6d348d;
  }
  uVar1 = func_0x0c0645e0(uVar1);
  uVar3 = *(undefined4 *)(*unaff_r4 + 4);
  uVar2 = func_0x0c0645e0(0x2c6d350b);
  func_0x0c1f6ab8(uVar3,uVar2);
  func_0x0c1f6acc(*(undefined4 *)(*unaff_r4 + 4),param_1);
  func_0x0c1f67f8(*(undefined4 *)(*unaff_r4 + 4),2);
  uVar3 = *(undefined4 *)(*unaff_r4 + 8);
  uVar2 = func_0x0c0645e0(0x2c6d3520);
  func_0x0c1f6ab8(uVar3,uVar2);
  func_0x0c1f6acc(*(undefined4 *)(*unaff_r4 + 8),uVar1);
  func_0x0c1f67f8(*(undefined4 *)(*unaff_r4 + 4),2);
  func_0x0c1bc8b8(*(undefined4 *)(*unaff_r4 + 8),*(undefined4 *)(*unaff_r4 + 4),0xe,0);
  return;
}


