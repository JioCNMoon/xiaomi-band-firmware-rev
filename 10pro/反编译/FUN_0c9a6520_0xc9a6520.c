// FUN_0c9a6520 @ 0xc9a6520  (thumb)

void FUN_0c9a6520(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [44];
  int iStack_60;
  
  iVar2 = func_0x0ca01068(param_2);
  iVar3 = func_0x0ca00da0(param_2);
  if ((iVar2 == 0x18) && ((int)((uint)*(byte *)(iVar3 + 0x70) << 0x1f) < 0)) {
    iVar2 = FUN_0c9a628c();
    if (iVar2 == 0) {
      func_0x0ca00ac0(3,0x2ccab744,0xa7,0x2cdba85c,0x2ccab7e4);
    }
    else {
      iVar4 = func_0x0ca00358(0x2cce6880,param_2);
      if (iVar4 == 1) {
        uVar5 = func_0x0ca01388(iVar2);
        func_0x0ca00b88(auStack_8c);
        func_0x0ca007f8(iVar3,0,auStack_8c);
        func_0x0ca01210(iVar3,&iStack_bc);
        bVar1 = *(byte *)(iVar3 + 0x6c);
        if ((bVar1 & 7) == 0) {
          iVar4 = func_0x0ca00ff8(iVar3);
          func_0x0ca011d8(&iStack_bc,bVar1 & 7,-iVar4);
          iStack_b0 = *(int *)(iVar3 + 0x28);
        }
        iVar4 = func_0x0ca000d0(param_2);
        puVar9 = (undefined4 *)(iVar4 + 0x18);
        iVar6 = func_0x0ca00eb0(&uStack_ac,&iStack_bc,puVar9);
        if (iVar6 != 0) {
          func_0x0ca007a0(iVar4);
          iVar6 = *(int *)(iVar3 + 100);
          iVar10 = *(int *)(iVar3 + 0x68);
          uStack_9c = *puVar9;
          uStack_98 = *(undefined4 *)(iVar4 + 0x1c);
          uStack_94 = *(undefined4 *)(iVar4 + 0x20);
          uStack_90 = *(undefined4 *)(iVar4 + 0x24);
          *puVar9 = uStack_ac;
          *(undefined4 *)(iVar4 + 0x1c) = uStack_a8;
          *(undefined4 *)(iVar4 + 0x20) = uStack_a4;
          *(undefined4 *)(iVar4 + 0x24) = uStack_a0;
          FUN_0c9a58d4(iVar4,uVar5,iStack_bc + iVar6,iStack_b8 + iVar10);
          if ((*(byte *)(iVar3 + 0x6c) & 7) == 3) {
            iVar6 = *(int *)(iVar3 + 0x40);
            iVar10 = *(int *)(iVar3 + 0x44);
            if ((iStack_b4 - iStack_bc) + 1 < iVar6) {
              iVar8 = *(int *)(iVar3 + 100) + iStack_bc;
              iVar7 = func_0x0ca01200(iStack_60,0x20);
              FUN_0c9a58d4(iVar4,uVar5,iVar7 * 3 + iVar8 + iVar6,*(int *)(iVar3 + 0x68) + iStack_b8)
              ;
            }
            if ((iStack_b0 - iStack_b8) + 1 < iVar10) {
              FUN_0c9a58d4(iVar4,uVar5,iStack_bc + *(int *)(iVar3 + 100),
                           *(int *)(iVar3 + 0x68) + iStack_b8 + iVar10 + *(int *)(iStack_60 + 0xc));
            }
          }
          *puVar9 = uStack_9c;
          *(undefined4 *)(iVar4 + 0x1c) = uStack_98;
          *(undefined4 *)(iVar4 + 0x20) = uStack_94;
          *(undefined4 *)(iVar4 + 0x24) = uStack_90;
        }
        func_0x0ca00fe0(uRam2013eae0,iVar2,0);
        return;
      }
      func_0x0ca00fe0(uRam2013eae0,iVar2,0);
    }
  }
  func_0x0ca00358(0x2cdba868,param_2);
  return;
}


