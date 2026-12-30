// FUN_0c56a670 @ 0xc56a670  (thumb)

void FUN_0c56a670(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *unaff_r4;
  int iVar6;
  uint *unaff_r6;
  uint *unaff_r7;
  int iVar7;
  int iVar8;
  int *unaff_r10;
  undefined1 *in_r12;
  
  uVar2 = *unaff_r6;
  *in_r12 = param_3;
  func_0x0c4c8960(uVar2);
  iVar6 = *unaff_r10;
  piVar3 = (int *)FUN_0c5692c8();
  if (iVar6 == 0) {
    iVar6 = *piVar3;
    *unaff_r7 = (uint)*(byte *)(piVar3 + 1);
  }
  else if (iVar6 == 1) {
    iVar6 = piVar3[2];
    *unaff_r7 = (uint)*(byte *)(piVar3 + 3);
  }
  else {
    if (iVar6 == 2) {
      bVar1 = *(byte *)(piVar3 + 5);
      iVar6 = piVar3[4];
    }
    else {
      bVar1 = *(byte *)(piVar3 + 7);
      iVar6 = piVar3[6];
    }
    *unaff_r7 = (uint)bVar1;
  }
  uVar2 = *unaff_r6;
  uVar4 = FUN_0c125c38(0x2cbd9f18);
  iVar7 = *unaff_r4;
  uVar4 = FUN_0c40a6c4(uVar2,uVar4,1,0);
  *(undefined4 *)(iVar7 + 8) = uVar4;
  uVar4 = func_0x0c4c8f30(*unaff_r6);
  uVar5 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar4,uVar5,0);
  *(undefined2 *)(unaff_r7 + 3) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0xe) = 0xff;
  func_0x0c4c8a70(uVar4,unaff_r7[3],0);
  uVar5 = FUN_0c125c38(0x2cbd9f74);
  func_0x0c4c9490(uVar4,uVar5);
  func_0x0c4c9188(uVar4,2,0,0x44);
  iVar8 = *unaff_r4;
  uVar4 = FUN_0c9a7834(*unaff_r6);
  iVar7 = *unaff_r4;
  *(undefined4 *)(iVar8 + 0xc) = uVar4;
  func_0x0c4c8420(*(undefined4 *)(iVar7 + 0xc),0x79);
  uVar5 = *(undefined4 *)(*unaff_r4 + 0xc);
  uVar4 = Keyboard(0x2010d0fc);
  func_0x0c4c8e78(uVar5,uVar4,0);
  FUN_0c9a7a08(*(undefined4 *)(*unaff_r4 + 0xc),3);
  func_0x0c4c8248(*(undefined4 *)(*unaff_r4 + 0xc),0xfffffff6,0);
  FUN_0c9a7ca8(*(undefined4 *)(*unaff_r4 + 0xc),0);
  FUN_0c9a7a80(*(undefined4 *)(*unaff_r4 + 0xc),1,0x14);
  FUN_0c9a7cb8(*(undefined4 *)(*unaff_r4 + 0xc),iVar6 + -1);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0xc),2,0,0x7d);
  uVar2 = *unaff_r6;
  unaff_r7[1] = uVar2;
  uVar4 = func_0x0c4c8d58(uVar2,0);
  func_0x0c4c7fa0(uVar4,0x2cba4f98);
  func_0x0c4c7c08(uVar4,0x6d,0x7b);
  uVar4 = func_0x0c4c8d58(unaff_r7[1],0);
  func_0x0c4c7fa0(uVar4,0x2cba4fbc);
  func_0x0c4c7c08(uVar4,0x6d,0x142);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0xc),&UNK_0c62a315,0xb,0);
  iVar8 = *unaff_r4;
  uVar4 = func_0x0c4c8f30(*unaff_r6);
  iVar7 = *unaff_r4;
  *(undefined4 *)(iVar8 + 0x14) = uVar4;
  uVar5 = *(undefined4 *)(iVar7 + 0x14);
  uVar4 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar5,uVar4,0);
  iVar7 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0x12) = 0xff;
  func_0x0c4c8a70(*(undefined4 *)(iVar7 + 0x14),unaff_r7[4],0);
  uVar2 = *unaff_r7;
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar4 = FUN_0c125c54(0x2cbd9ed4,0x2cbd9ec0,iVar6 * uVar2);
  func_0x0c4c8d60(uVar5,uVar4,iVar6 * uVar2);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x14),5,0,0xffffffac);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0xc),&UNK_0c62a339,0xb,0);
  iVar7 = *unaff_r4;
  uVar4 = FUN_0c988474(*unaff_r6);
  *(undefined1 *)((int)unaff_r7 + 0x16) = 0x47;
  iVar6 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 5) = 0x88ff;
  *(undefined4 *)(iVar7 + 0x48) = uVar4;
  func_0x0c4c8cb8(*(undefined4 *)(iVar6 + 0x48),unaff_r7[5],0);
  func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x48),0xa0,0x50);
  FUN_0c9884ec(*(undefined4 *)(*unaff_r4 + 0x48),0x2cb98ecc);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x48),5,0,0xfffffffc);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0x48),&UNK_0c62af85,7,1);
  FUN_0c569428(1,6,0,4);
  return;
}


