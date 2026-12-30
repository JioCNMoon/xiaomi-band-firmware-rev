// system_internal_messagecenter_wrap_subscribe @ 0xc3a6c78  (thumb)

void system_internal_messagecenter_wrap_subscribe
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_0c67ddb8(*(undefined4 *)(param_2 + 8));
  _fusion_center_update_image((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40240000,param_4);
  uVar1 = FUN_0c67e49c();
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x80) = uVar1;
  *(short *)(*(int *)(param_1 + 0x10) + 0x84) = (short)*(undefined4 *)(param_2 + 0xc);
  uVar7 = FUN_0c67ddb8(*(undefined4 *)(param_2 + 0x10));
  _fusion_center_update_image((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40240000);
  uVar1 = FUN_0c67e49c();
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x88) = uVar1;
  *(short *)(*(int *)(param_1 + 8) + 0x2a) = (short)*(undefined4 *)(param_2 + 8);
  *(short *)(*(int *)(param_1 + 8) + 0x2c) = (short)*(undefined4 *)(param_2 + 0xc);
  *(short *)(*(int *)(param_1 + 8) + 0x2e) = (short)*(undefined4 *)(param_2 + 0x10);
  iVar2 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc);
  uVar4 = *(ushort *)(iVar2 + 0x2a);
  if (*(ushort *)(iVar5 + 0x96) < uVar4) {
    *(ushort *)(iVar5 + 0x96) = uVar4;
    *(undefined2 *)(*(int *)(param_1 + 0x14) + 0x98) = *(undefined2 *)(*(int *)(param_1 + 8) + 0x2a)
    ;
    iVar2 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0xc);
  }
  else if ((uVar4 < *(ushort *)(iVar5 + 0x9c)) && (*(int *)(param_2 + 8) != 0)) {
    *(ushort *)(iVar5 + 0x9c) = uVar4;
    *(undefined2 *)(*(int *)(param_1 + 0x14) + 0x92) = *(undefined2 *)(*(int *)(param_1 + 8) + 0x2a)
    ;
    iVar2 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0xc);
  }
  uVar4 = *(ushort *)(iVar2 + 0x2c);
  if (*(ushort *)(iVar5 + 0x98) < uVar4) {
    *(ushort *)(iVar5 + 0x98) = uVar4;
    *(undefined2 *)(*(int *)(param_1 + 0x14) + 0x9a) = *(undefined2 *)(*(int *)(param_1 + 8) + 0x2c)
    ;
    iVar2 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0xc);
  }
  else if ((uVar4 < *(ushort *)(iVar5 + 0x9e)) && (*(int *)(param_2 + 0xc) != 0)) {
    *(ushort *)(iVar5 + 0x9e) = uVar4;
    *(undefined2 *)(*(int *)(param_1 + 0x14) + 0x94) = *(undefined2 *)(*(int *)(param_1 + 8) + 0x2c)
    ;
    iVar2 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0xc);
  }
  uVar4 = *(ushort *)(iVar2 + 0x2e);
  if (*(ushort *)(iVar5 + 0x9a) < uVar4) {
    *(ushort *)(iVar5 + 0x9a) = uVar4;
    *(undefined2 *)(*(int *)(param_1 + 0x14) + 0x9c) = *(undefined2 *)(*(int *)(param_1 + 8) + 0x2e)
    ;
  }
  else if ((uVar4 < *(ushort *)(iVar5 + 0xa0)) && (*(int *)(param_2 + 0x10) != 0)) {
    *(ushort *)(iVar5 + 0xa0) = uVar4;
    *(undefined2 *)(*(int *)(param_1 + 0x14) + 0x96) = *(undefined2 *)(*(int *)(param_1 + 8) + 0x2e)
    ;
  }
  if (*(int *)(param_2 + 8) != 0) {
    uVar6 = *(int *)(param_2 + 8) + *(int *)(param_1 + 0x20);
    uVar3 = *(int *)(param_1 + 0x24) + 1;
    *(uint *)(param_1 + 0x20) = uVar6;
    *(uint *)(param_1 + 0x24) = uVar3;
    *(short *)(*(int *)(param_1 + 0xc) + 0x90) = (short)(uVar6 / uVar3);
    *(undefined2 *)(*(int *)(param_1 + 0x14) + 0x8c) =
         *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x90);
  }
  if (*(int *)(param_2 + 0xc) != 0) {
    uVar6 = *(int *)(param_2 + 0xc) + *(int *)(param_1 + 0x28);
    uVar3 = *(int *)(param_1 + 0x2c) + 1;
    *(uint *)(param_1 + 0x28) = uVar6;
    *(uint *)(param_1 + 0x2c) = uVar3;
    *(short *)(*(int *)(param_1 + 0xc) + 0x92) = (short)(uVar6 / uVar3);
    uVar4 = *(ushort *)(*(int *)(param_1 + 0xc) + 0x92);
    if (10000 < uVar4) {
      *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x92) = 10000;
      uVar4 = *(ushort *)(*(int *)(param_1 + 0xc) + 0x92);
    }
    *(ushort *)(*(int *)(param_1 + 0x14) + 0x8e) = uVar4;
  }
  if (*(int *)(param_2 + 0x10) != 0) {
    uVar6 = *(int *)(param_2 + 0x10) + *(int *)(param_1 + 0x30);
    uVar3 = *(int *)(param_1 + 0x34) + 1;
    *(uint *)(param_1 + 0x30) = uVar6;
    *(uint *)(param_1 + 0x34) = uVar3;
    *(short *)(*(int *)(param_1 + 0xc) + 0x94) = (short)(uVar6 / uVar3);
    *(undefined2 *)(*(int *)(param_1 + 0x14) + 0x90) =
         *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x94);
  }
  return;
}


