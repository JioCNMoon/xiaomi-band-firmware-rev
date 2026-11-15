//  @ 0xc43a93c  (thumb)

void FUN_0c43a93c(int param_1,undefined *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined *apuStack_2c [2];
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined *puStack_1c;
  
  apuStack_2c[0] = param_2;
  if (param_2 + -1 < (undefined *)0x6) {
    iVar6 = *(int *)(param_1 + 4);
    iVar5 = iVar6 + 0x110;
    iVar1 = func_0x0c34d536(iVar5,apuStack_2c);
    if (iVar6 + 0x114 == iVar1) {
      puVar2 = (undefined4 *)func_0x0c37241c(iVar5,apuStack_2c);
      *puVar2 = &UNK_0c2c6005;
    }
    else {
      puStack_1c = &UNK_0c2c6005;
      puStack_20 = param_2;
      piVar3 = (int *)func_0x0c34d564(iVar5,&uStack_24,&puStack_20);
      if (*piVar3 == 0) {
        uVar8 = func_0x0c4916d8(0x18);
        iVar1 = (int)uVar8;
        bVar7 = iVar1 != -0x10;
        puVar4 = (undefined *)((ulonglong)uVar8 >> 0x20);
        if (bVar7) {
          puVar4 = puStack_20;
        }
        if (bVar7) {
          *(undefined **)(iVar1 + 0x10) = puVar4;
          puVar4 = puStack_1c;
        }
        if (bVar7) {
          *(undefined **)(iVar1 + 0x14) = puVar4;
        }
        func_0x0c1815ca(iVar5,uStack_24,piVar3,iVar1);
      }
    }
  }
  else {
    func_0x0c35e5e0(3,0x2c76f3df,0x2c76f3cd,0x204,param_2);
  }
  return;
}


