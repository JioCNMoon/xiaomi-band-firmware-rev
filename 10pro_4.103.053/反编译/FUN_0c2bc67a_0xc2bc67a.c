// FUN_0c2bc67a @ 0xc2bc67a  (thumb)

undefined4 FUN_0c2bc67a(void)

{
  uint *puVar1;
  int iVar2;
  int unaff_r4;
  undefined4 uVar3;
  int unaff_r5;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  puVar1 = (uint *)(unaff_r5 + 7U & 0xfffffff8);
  uVar5 = *puVar1;
  uVar4 = puVar1[1];
  if ((int)((uVar4 + 1) - (uint)(uVar5 != 0xffffffff)) < 0 ==
      (SBORROW4(uVar4,-1) != SBORROW4(uVar4 + 1,(uint)(uVar5 != 0xffffffff)))) {
    iVar2 = *(int *)(unaff_r4 + 0x15c);
    bVar6 = *(uint *)(unaff_r4 + 0x158) < uVar5;
    if (((int)((iVar2 - uVar4) - (uint)bVar6) < 0 !=
         (SBORROW4(iVar2,uVar4) != SBORROW4(iVar2 - uVar4,(uint)bVar6))) &&
       (*(int *)(unaff_r4 + 0x150) == *(int *)(unaff_r4 + 0x5e0))) {
      (*pcRam200d3014)();
      *(undefined4 *)(unaff_r4 + 0x5e0) = 0;
      *(undefined4 *)(unaff_r4 + 0x150) = 0;
    }
    *(uint *)(unaff_r4 + 0x158) = uVar5;
    *(uint *)(unaff_r4 + 0x15c) = uVar4;
    uVar3 = 0;
  }
  else {
    uVar3 = 0x2b;
  }
  return uVar3;
}


