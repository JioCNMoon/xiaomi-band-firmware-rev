//  @ 0xc42b364  (thumb)

void FUN_0c42b364(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r8;
  undefined4 *unaff_r9;
  int iVar4;
  undefined4 uVar5;
  
  while( true ) {
    func_0x0c1f5ad4(param_1,param_2,param_3);
    uVar5 = *(undefined4 *)(*(int *)(*unaff_r5 + unaff_r8 * 4) + 0x60);
    func_0x0c1c1158(uVar5,&UNK_0c2ca029,7,unaff_r4);
    func_0x0c1bbaba(uVar5,4);
    puVar1 = (undefined4 *)*unaff_r5;
    iVar3 = unaff_r4 + 1;
    if (unaff_r4 == 1) {
      uVar2 = *puVar1;
      uVar5 = puVar1[3];
    }
    else {
      uVar2 = puVar1[iVar3];
      uVar5 = puVar1[unaff_r8];
    }
    func_0x0c1bc8b8(uVar5,uVar2,0xe,0);
    if (iVar3 == 8) break;
    iVar4 = *unaff_r5;
    uVar5 = func_0x0c1f02b4(*unaff_r6);
    unaff_r8 = unaff_r4 + 3;
    *(undefined4 *)(iVar4 + unaff_r8 * 4) = uVar5;
    param_2 = 0;
    unaff_r9 = unaff_r9 + 1;
    param_3 = *unaff_r9;
    param_1 = *(undefined4 *)(*unaff_r5 + unaff_r8 * 4);
    unaff_r4 = iVar3;
  }
  uVar5 = func_0x0c1deba0(*unaff_r6);
  func_0x0c1e17d8(uVar5,0x2c76bcdb);
  func_0x0c1bc8b8(uVar5,*(undefined4 *)(*unaff_r5 + 0x24),0xe,0);
  func_0x0c1bba44(uVar5,2);
  func_0x0c1c1158(uVar5,&UNK_0c2bfc5d,7,0);
  return;
}


