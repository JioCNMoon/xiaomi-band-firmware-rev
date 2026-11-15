//  @ 0xc33cb80  (thumb)

void FUN_0c33cb80(undefined4 param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piStack_30;
  int iStack_2c;
  
  iVar6 = *param_2;
  if (iVar6 == 7) {
    uVar2 = FUN_0c3246f4(0,0,1);
    iVar6 = uVar2 * 0x108 + 0x10;
    piVar3 = (int *)func_0x0c071170(iVar6);
    if (piVar3 != (int *)0x0) {
      func_0x0c4349c0(piVar3,0,iVar6);
      *(undefined1 *)(piVar3 + 3) = 0;
      *(short *)((int)piVar3 + 10) = (short)uVar2;
      FUN_0c3246f4(piVar3 + 4,uVar2 & 0xff,1);
      *piVar3 = iVar6;
      piVar3[1] = (uint)*(ushort *)((int)piVar3 + 10) + iVar6;
      piStack_30 = piVar3;
      iStack_2c = iVar6;
      iVar6 = func_0x0c0906fc(uRam200d54e0,0x2c6f9bf1,&piStack_30,&UNK_0c3b96a5,piVar3);
      if (iVar6 == 0) {
LAB_0c33cccc:
        iRam200d5488 = iRam200d5488 + 1;
        goto LAB_0c33cbce;
      }
      func_0x0c070790(piVar3);
      iVar4 = func_0x0c3413d0(3);
      if (iVar4 == 0) goto LAB_0c33cbce;
      uVar5 = 0x2c6f9c2c;
LAB_0c33cc26:
      func_0x0c06b0e8(3,uVar5,iVar6);
      goto LAB_0c33cbce;
    }
    iVar6 = func_0x0c3413d0(3);
    if (iVar6 == 0) goto LAB_0c33cbce;
    func_0x0c06b0e8(3,0x2c6f9bc2);
    iVar6 = func_0x0c3413d0(3);
    if (iVar6 == 0) goto LAB_0c33cbce;
    uVar5 = 0x2c6f9bfc;
  }
  else {
    if (iVar6 == 8) {
      bVar1 = *(byte *)(param_2 + 2);
      iVar6 = param_2[1];
      iVar4 = (short)(ushort)bVar1 * 0x50 + 0x10;
      piVar3 = (int *)func_0x0c071170(iVar4);
      if (piVar3 == (int *)0x0) {
        iVar6 = func_0x0c3413d0(3);
        if (iVar6 != 0) {
          func_0x0c06b0e8(3,0x2c6f9c59);
          iVar6 = func_0x0c3413d0(3);
          if (iVar6 != 0) {
            func_0x0c06b0e8(3,0x2c6f9c94);
          }
        }
      }
      else {
        func_0x0c4349c0(piVar3,0,iVar4);
        *(undefined1 *)(piVar3 + 3) = 1;
        *(ushort *)((int)piVar3 + 10) = (ushort)bVar1;
        piVar8 = piVar3 + 4;
        for (iVar7 = 0; iVar7 < (int)(uint)bVar1; iVar7 = iVar7 + 1) {
          func_0x0c4349f0(piVar8,iVar7 * 0x50 + iVar6,0x50);
          piVar8 = piVar8 + 0x14;
        }
        *piVar3 = iVar4;
        piVar3[1] = (uint)*(ushort *)((int)piVar3 + 10) + iVar4;
        piStack_30 = piVar3;
        iStack_2c = iVar4;
        iVar6 = func_0x0c0906fc(uRam200d54e0,0x2c6f9c88,&piStack_30,&UNK_0c3b96bd,piVar3);
        if (iVar6 == 0) {
          iRam200d5488 = iRam200d5488 + 1;
        }
        else {
          func_0x0c070790(piVar3);
          iVar4 = func_0x0c3413d0(3);
          if (iVar4 != 0) {
            func_0x0c06b0e8(3,0x2c6f9cc4,iVar6);
          }
        }
      }
      func_0x0c070790(param_2[1]);
      goto LAB_0c33cbce;
    }
    if (iVar6 != 6) goto LAB_0c33cbce;
    uVar2 = FUN_0c324d94(0,0,0x10);
    iVar6 = uVar2 * 7 + 8;
    piVar3 = (int *)func_0x0c071170(iVar6);
    if (piVar3 != (int *)0x0) {
      func_0x0c4349c0(piVar3,0,iVar6);
      iVar4 = FUN_0c324d94(piVar3 + 2,uVar2 & 0xff,0x10);
      *piVar3 = iVar6;
      piVar3[1] = iVar4;
      piStack_30 = piVar3;
      iStack_2c = iVar6;
      iVar6 = func_0x0c0906fc(uRam200d54e0,0x2c6f9b51,&piStack_30,&UNK_0c3b965d,piVar3);
      if (iVar6 == 0) goto LAB_0c33cccc;
      func_0x0c070790(piVar3);
      iVar4 = func_0x0c3413d0(3);
      if (iVar4 == 0) goto LAB_0c33cbce;
      uVar5 = 0x2c6f9b95;
      goto LAB_0c33cc26;
    }
    iVar6 = func_0x0c3413d0(3);
    if (iVar6 == 0) goto LAB_0c33cbce;
    func_0x0c06b0e8(3,0x2c6f9b26);
    iVar6 = func_0x0c3413d0(3);
    if (iVar6 == 0) goto LAB_0c33cbce;
    uVar5 = 0x2c6f9b62;
  }
  func_0x0c06b0e8(3,uVar5);
LAB_0c33cbce:
  func_0x0c070790(param_2);
  return;
}


