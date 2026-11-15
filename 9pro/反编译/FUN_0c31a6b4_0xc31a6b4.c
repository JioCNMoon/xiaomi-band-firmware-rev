//  @ 0xc31a6b4  (thumb)

void FUN_0c31a6b4(int param_1,int param_2,undefined4 param_3,code *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int *piVar4;
  undefined2 *puVar5;
  int iVar6;
  ushort uVar7;
  undefined4 uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 uStack_30;
  undefined2 *puStack_2c;
  
  if (iRam200d4ea8 == 0) {
    uStack_30 = 0xe10000;
    puStack_2c = (undefined2 *)iRam200d4ea8;
    (*param_4)(&uStack_30,param_3,param_5,param_6);
    return;
  }
  puVar2 = (ushort *)func_0x0c30e73e(0x18);
  *(code **)(puVar2 + 6) = param_4;
  *(undefined4 *)(puVar2 + 4) = param_3;
  *(undefined4 *)(puVar2 + 8) = param_5;
  *(undefined4 *)(puVar2 + 10) = param_6;
  func_0x0c338af4(uRam200d4ea0);
  *puVar2 = (ushort)(((uint)*(ushort *)(iRam200d4ea8 + 0x10) << 0x14) >> 0x14) +
            (short)(param_1 << 0xc);
  iVar3 = iRam200d4ea8;
  *(short *)(iRam200d4ea8 + 0x10) = *(short *)(iRam200d4ea8 + 0x10) + 1;
  uVar1 = *puVar2;
  func_0x0c30e788(iVar3,puVar2);
  func_0x0c338b00(uRam200d4ea0);
  if (param_1 == 4) {
    func_0x0c338af4(uRam200d4ea0);
    iVar3 = func_0x0c312630(iRam200d4ea8 + 8,6,2,param_2);
    if (iVar3 != 0) {
      uVar7 = *(ushort *)(param_2 + 2) & 3;
      if (uVar7 == 2) {
        piVar4 = (int *)func_0x0c071170(0x24);
        func_0x0c4349c0(piVar4,0,0x24);
        uVar7 = *(ushort *)(param_2 + 2);
        bVar10 = (int)((uint)uVar7 << 0x1b) < 0;
        if (bVar10) {
          uVar7 = *(ushort *)(param_2 + 4);
        }
        if (bVar10) {
          *(ushort *)(piVar4 + 1) = uVar7;
        }
        *piVar4 = *(int *)(param_2 + 8);
        func_0x0c318414(*(undefined4 *)(param_2 + 0x14),*(undefined2 *)(param_2 + 0xe));
        if (piVar4[2] == 0) {
          puVar5 = (undefined2 *)func_0x0c30e73e(4);
          func_0x0c30e788(piVar4 + 2,puVar5);
          *puVar5 = 0;
          puVar5[1] = 0xffff;
        }
        if ((short)piVar4[1] == 0) {
          *(undefined2 *)(piVar4 + 1) = 0xffff;
        }
        uVar8 = 4;
      }
      else if (uVar7 == 3) {
        piVar4 = (int *)func_0x0c071170(0x28);
        func_0x0c4349c0(piVar4,0,0x28);
        uVar9 = (uint)*(ushort *)(param_2 + 2) << 0x1b;
        bVar10 = (int)uVar9 < 0;
        if (bVar10) {
          uVar9 = (uint)*(ushort *)(param_2 + 4);
        }
        if (bVar10) {
          *(short *)(piVar4 + 2) = (short)uVar9;
        }
        func_0x0c318374(*(undefined4 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0xc),piVar4);
        func_0x0c318414(*(undefined4 *)(param_2 + 0x14),*(undefined2 *)(param_2 + 0xe),piVar4 + 3);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)func_0x0c071170(0x28);
          func_0x0c4349c0(piVar4,0,0x28);
        }
        if (*piVar4 == 0) {
          iVar6 = func_0x0c30e73e(0x10);
          func_0x0c30e788(piVar4,iVar6);
          func_0x0c317e44(iVar6);
          *(undefined1 *)(iVar6 + 2) = 1;
          *(undefined1 *)(iVar6 + 3) = 0;
        }
        if (piVar4[3] == 0) {
          puVar5 = (undefined2 *)func_0x0c30e73e(4);
          func_0x0c30e788(piVar4 + 3,puVar5);
          *puVar5 = 0;
          puVar5[1] = 0xffff;
        }
        if ((short)piVar4[2] == 0) {
          *(undefined2 *)(piVar4 + 2) = 0xffff;
        }
        uVar8 = 6;
      }
      else {
        if (uVar7 != 1) {
          iVar3 = 0;
          goto LAB_0c31a888;
        }
        piVar4 = (int *)func_0x0c071170(0x1c);
        func_0x0c4349c0(piVar4,0,0x1c);
        uVar7 = *(ushort *)(param_2 + 2);
        bVar10 = (int)((uint)uVar7 << 0x1b) < 0;
        if (bVar10) {
          uVar7 = *(ushort *)(param_2 + 4);
        }
        if (bVar10) {
          *(ushort *)(piVar4 + 2) = uVar7;
        }
        func_0x0c318374(*(undefined4 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0xc),piVar4);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)func_0x0c071170(0x1c);
          func_0x0c4349c0(piVar4,0,0x1c);
          iVar6 = func_0x0c30e73e(0x10);
          func_0x0c30e788(piVar4,iVar6);
          func_0x0c317e44(iVar6);
          *(undefined1 *)(iVar6 + 2) = 1;
          *(undefined1 *)(iVar6 + 3) = 0;
        }
        if ((short)piVar4[2] == 0) {
          *(undefined2 *)(piVar4 + 2) = 0xffff;
        }
        uVar8 = 2;
      }
      func_0x0c317de8(iVar3,piVar4,&UNK_0c3985b5,uVar1,uVar8);
    }
LAB_0c31a888:
    func_0x0c338b00(uRam200d4ea0);
    if (iVar3 != 0) {
      return;
    }
    func_0x0c338af4(uRam200d4ea0);
    func_0x0c46a6f2(iRam200d4ea8,puVar2);
    func_0x0c338b00(uRam200d4ea0);
    uStack_30 = 0xda0000;
    puStack_2c = (undefined2 *)iVar3;
    (*param_4)(&uStack_30,param_3,param_5,param_6);
    func_0x0c070790(puVar2 + -4);
    return;
  }
  if (param_1 == 5) {
    puStack_2c = (undefined2 *)0x0;
    uStack_30 = CONCAT22(uStack_30._2_2_,uVar1);
    func_0x0c338af4(uRam200d4ea0);
    iVar3 = func_0x0c312630(iRam200d4ea8 + 8,6,2,param_2);
    if (iVar3 == 0) {
      iVar3 = 0x100000;
      uStack_30 = uStack_30 & 0xffff;
    }
    else if (*(ushort *)(iVar3 + 8) < 2) {
      if (*(int *)(iVar3 + 0xc) == 0) {
        iVar6 = func_0x0c071170(8);
        func_0x0c4349f0(iVar6,iVar3,6);
        *(undefined2 *)(iVar6 + 6) = *(undefined2 *)(iVar3 + 6);
        func_0x0c316b88(uRam200d4edc,&UNK_0c39dc2d,&UNK_0c39dc2d,iVar6,1);
      }
      puVar2 = (ushort *)func_0x0c30e73e(4);
      *puVar2 = uVar1;
      puVar2[1] = 5;
      func_0x0c30e788(iVar3 + 0xc,puVar2);
      iVar3 = 0;
    }
    else {
      *(ushort *)(iVar3 + 8) = *(ushort *)(iVar3 + 8) - 1;
      uStack_30 = CONCAT22(1,(undefined2)uStack_30);
    }
    func_0x0c338b00(uRam200d4ea0);
    goto joined_r0x0c31aa10;
  }
  func_0x0c338af4(uRam200d4ea0);
  iVar3 = func_0x0c312630(iRam200d4ea8 + 8,0,6,param_2);
  if (iVar3 == 0) {
    iVar3 = func_0x0c30e73e(0x14);
    func_0x0c4349f0(iVar3,param_2,6);
    func_0x0c30e788(iRam200d4ea8 + 8,iVar3);
    func_0x0c317de8(param_2,0,&UNK_0c3984f1,0,0);
LAB_0c31a7c6:
    puVar2 = (ushort *)func_0x0c30e73e(4);
    puVar2[1] = 3;
    *puVar2 = uVar1;
    func_0x0c30e788(iVar3 + 0xc,puVar2);
    *(short *)(iVar3 + 8) = *(short *)(iVar3 + 8) + 1;
    iVar3 = 0;
  }
  else {
    if (*(short *)(iVar3 + 6) == 0) goto LAB_0c31a7c6;
    if (*(int *)(iVar3 + 0xc) == 0) {
      uStack_30 = CONCAT22(1,uVar1);
      puStack_2c = (undefined2 *)func_0x0c071170(2);
      *puStack_2c = *(undefined2 *)(iVar3 + 6);
      *(short *)(iVar3 + 8) = *(short *)(iVar3 + 8) + 1;
    }
    else {
      uStack_30 = (uint)uVar1;
      puStack_2c = (undefined2 *)0x0;
    }
  }
  func_0x0c338b00(uRam200d4ea0);
joined_r0x0c31aa10:
  if (iVar3 != 0) {
    func_0x0c318454(&uStack_30);
  }
  return;
}


