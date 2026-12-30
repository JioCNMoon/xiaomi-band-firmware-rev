// FUN_0c32380c @ 0xc32380c  (thumb)

void FUN_0c32380c(undefined4 param_1,undefined4 param_2,int param_3,ushort *param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  uint unaff_r6;
  int unaff_r7;
  undefined1 unaff_r9;
  int iVar5;
  bool bVar6;
  
  if (unaff_r6 == 0) {
    iVar5 = 6;
    uVar3 = 0;
  }
  else {
    uVar3 = unaff_r6 - *param_4;
    if (0xfa < uVar3) {
      uVar3 = 0xfb;
    }
    iVar5 = uVar3 + 5;
  }
  *(undefined4 *)(unaff_r7 + 4) = param_2;
  puVar1 = (undefined1 *)FUN_0c071170(iVar5);
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
  *puVar1 = unaff_r9;
  puVar1[2] = (char)uVar2;
  puVar1[3] = (char)uVar3;
  puVar1[4] = (char)uVar3;
  if (uVar3 != 0) {
    func_0x0c4349f0(puVar1 + 5,(uint)*param_4 + param_3,uVar3);
  }
  if (*param_4 == 0) {
    bVar6 = unaff_r6 != uVar3;
    if (bVar6) {
      unaff_r6 = 1;
    }
    cVar4 = (char)unaff_r6;
    if (!bVar6) {
      cVar4 = '\x03';
    }
  }
  else {
    cVar4 = (((uint)*param_4 + (uVar3 & 0xffff) & 0xffff) == unaff_r6) * '\x02';
  }
  puVar1[1] = cVar4;
  *param_4 = (short)uVar3 + *param_4;
  FUN_0c3235b4();
  FUN_0c070790(puVar1);
  return;
}


