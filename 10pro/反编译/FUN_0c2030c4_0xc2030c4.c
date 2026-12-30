// FUN_0c2030c4 @ 0xc2030c4  (thumb)

undefined4 FUN_0c2030c4(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack00000000;
  
  puVar5 = (undefined4 *)(param_1 * 0x80000);
  iVar6 = param_1 * 0x200000;
  uStack00000000 = 0x34;
  uVar7 = FUN_0c1cffa0(*puVar5,param_1 << 0x14,iVar6 + 4,0);
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  if (iVar2 != 6) {
    iVar3 = iVar2;
    if (iVar2 != -0xc) {
      uVar8 = FUN_0c21a42c(*(undefined4 *)(iVar6 + 4),6,iVar6 + 0xc);
      iVar3 = (int)((ulonglong)uVar8 >> 0x20);
      uVar1 = (uint)uVar8;
      if (uVar1 < 0x80) {
        if (-1 < (int)((*(uint *)(((int)uVar1 >> 5) * 4 + 0x2cce9f38) >> (uVar1 & 0x1f)) << 0x1f)) {
LAB_0c2031e2:
          *(undefined8 *)(puVar5 + 8) = uVar7;
          uVar4 = *(undefined4 *)(iVar6 + 4);
          puVar5[4] = 0xffffff80;
          puVar5[0xe] = uVar4;
          return 0;
        }
      }
      else {
        uVar8 = FUN_0c2193a8();
        iVar3 = (int)((ulonglong)uVar8 >> 0x20);
        if (((int)uVar8 == 0) && (1 < uVar1 - 0x200c)) goto LAB_0c2031e2;
      }
    }
    FUN_0c1b8294(*puVar5,iVar3,(int)uVar7,iVar2);
    FUN_0c202220(puVar5,0x2cb3beb0);
  }
  puVar5[4] = 0xffffffa8;
  return 0xffffffff;
}


