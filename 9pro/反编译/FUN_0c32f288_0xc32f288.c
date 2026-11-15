//  @ 0xc32f288  (thumb)

void FUN_0c32f288(int param_1,int *param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  int iVar10;
  ulonglong uVar11;
  int iStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  uVar1 = *(undefined1 *)((int)param_2 + 10);
  iVar4 = FUN_0c32a3c8(uVar1,*(undefined1 *)((int)param_2 + 0xb));
  iVar10 = param_2[3];
  uVar5 = FUN_0c32a3c8(uVar1,(char)iVar10);
  if ((*(byte *)((int)param_2 + 9) & 2) == 0) {
    uVar11 = (ulonglong)CONCAT24(*(undefined2 *)(param_1 + 0x28),(uint)*(byte *)((int)param_2 + 9))
             & 0xffffffff00000002;
    do {
      uVar11 = FUN_0c3271c0((int)uVar11,(int)(uVar11 >> 0x20));
      iVar7 = (int)uVar11;
      if (iVar7 == 0) goto LAB_0c32f2c4;
    } while (((*(byte *)(iVar7 + 9) >> 4 != 6) ||
             (-1 < (int)((uint)*(byte *)(iVar7 + 0x12) << 0x1f))) ||
            (*(ushort *)(iVar7 + 0x10) != uVar5));
    uStack_22 = 2;
  }
  else {
LAB_0c32f2c4:
    if (iVar4 == 0) {
      return;
    }
    if (uVar5 == 0) {
      return;
    }
    puVar6 = (ushort *)func_0x0c46a0d8(*(undefined4 *)(param_1 + 0x10),0,uVar5);
    iStack_28 = *param_2;
    if (((puVar6 == (ushort *)0x0) ||
        (uVar2 = *puVar6, puVar6 = (ushort *)(uint)uVar2, (uVar2 & 3) == 0)) &&
       ((char)iVar10 != '\x04')) {
      if (iStack_28 == 0) {
        return;
      }
      iVar10 = FUN_0c32abe0(*(undefined2 *)(param_1 + 0x28),(char)param_2[2]);
      puVar8 = (undefined2 *)func_0x0c071170(4);
      *puVar8 = (short)iVar4;
      *(undefined1 *)(puVar8 + 1) = 0xfd;
      if (iVar10 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined2 *)(iVar10 + 2);
      }
      (*(code *)*param_2)(*(undefined2 *)(param_1 + 0x28),uVar3,0x2006b - ((uint)puVar6 & 1),puVar8)
      ;
      return;
    }
    uStack_24 = *(undefined2 *)(param_1 + 0x28);
    uStack_21 = (undefined1)param_2[2];
    uStack_22 = 1;
    iVar7 = FUN_0c32a3a4(&iStack_28,0x6b - ((uint)puVar6 & 1) & 0xff);
    uVar3 = FUN_0c3270f4(1,&UNK_0c3a71e5);
    *(short *)(iVar7 + 0x10) = (short)uVar5;
    *(undefined2 *)(iVar7 + 6) = uVar3;
    *(undefined1 *)(iVar7 + 0x12) = *(undefined1 *)((int)param_2 + 9);
    func_0x0c30e976(*piRam200d513c + 0x20,iVar7);
  }
  puVar8 = (undefined2 *)func_0x0c071170(*(ushort *)((int)param_2 + 6) + 4);
  func_0x0c4349c0(puVar8,0,*(ushort *)((int)param_2 + 6) + 4);
  *puVar8 = (short)iVar4;
  func_0x0c070790(*(undefined4 *)(iVar7 + 0xc));
  *(undefined2 **)(iVar7 + 0xc) = puVar8;
  if (*(short *)((int)param_2 + 6) != 0) {
    puVar8[1] = *(short *)((int)param_2 + 6);
    func_0x0c4349f0(puVar8 + 2,(int)param_2 + 0xd);
  }
  uVar9 = FUN_0c32abe0(*(undefined2 *)(param_1 + 0x28),(char)param_2[2]);
  FUN_0c32f200(iVar7,param_1,uVar9);
  return;
}


