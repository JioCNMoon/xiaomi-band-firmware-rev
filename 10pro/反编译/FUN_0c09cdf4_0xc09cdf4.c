// FUN_0c09cdf4 @ 0xc09cdf4  (thumb)

void FUN_0c09cdf4(int param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar8 = *(undefined4 **)(param_1 + 0x1c);
  if (*(char *)(puVar8 + 10) == '\0') {
    iVar2 = func_0x0c0c7918(*puVar8,&uStack_40,0x20);
    if (iVar2 != 0x20) goto LAB_0c09ce2c;
    iVar2 = *(int *)(param_1 + 0x1c);
    if ((uStack_38 & 0x300) == 0) {
      if ((int)((uint)uStack_38._1_1_ << 0x1d) < 0) {
        *(byte *)(iVar2 + 0x29) = uStack_38._1_1_ & 3;
      }
    }
    else {
      uVar3 = FUN_0c09dc44(param_1);
      iVar4 = FUN_0c07cd04();
      iVar5 = FUN_0c07cd2c(uVar3);
      uVar6 = iVar4 - 1U;
      if ((int)uStack_38._2_2_ <= (int)(iVar4 - 1U)) {
        uVar6 = (int)uStack_38._2_2_;
      }
      uVar7 = iVar5 - 1U;
      if ((int)(short)uStack_34 <= (int)(iVar5 - 1U)) {
        uVar7 = (int)(short)uStack_34;
      }
      *param_2 = uVar6 & ~((int)uVar6 >> 0x1f);
      param_2[1] = uVar7 & ~((int)uVar7 >> 0x1f);
      *(undefined1 *)(iVar2 + 0x29) = 1;
    }
  }
  else {
    bVar1 = *(byte *)((int)puVar8 + 0x11);
    if ((bVar1 & 3) == 0) {
      if ((int)((uint)bVar1 << 0x1d) < 0) {
        *(byte *)((int)puVar8 + 0x29) = bVar1 & 3;
      }
    }
    else {
      uVar3 = FUN_0c09dc44();
      iVar2 = FUN_0c07cd04();
      iVar4 = FUN_0c07cd2c(uVar3);
      uVar6 = iVar2 - 1U;
      if ((int)*(short *)((int)puVar8 + 0x12) <= (int)(iVar2 - 1U)) {
        uVar6 = (int)*(short *)((int)puVar8 + 0x12);
      }
      *param_2 = uVar6 & ~((int)uVar6 >> 0x1f);
      uVar6 = (int)*(short *)(puVar8 + 5);
      if ((int)(iVar4 - 1U) <= (int)*(short *)(puVar8 + 5)) {
        uVar6 = iVar4 - 1U;
      }
      param_2[1] = uVar6 & ~((int)uVar6 >> 0x1f);
      *(undefined1 *)((int)puVar8 + 0x29) = 1;
    }
  }
  iVar2 = func_0x0c0c7918(*puVar8,&uStack_40,0x20);
  if (iVar2 == 0x20) {
    puVar8[2] = uStack_40;
    puVar8[3] = uStack_3c;
    puVar8[4] = uStack_38;
    puVar8[5] = uStack_34;
    puVar8[6] = uStack_30;
    puVar8[7] = uStack_2c;
    puVar8[8] = uStack_28;
    puVar8[9] = uStack_24;
    *(undefined1 *)(puVar8 + 10) = 1;
    *(undefined1 *)((int)param_2 + 0x13) = 1;
    *(undefined1 *)((int)param_2 + 0x12) = *(undefined1 *)((int)puVar8 + 0x29);
    return;
  }
  *(undefined1 *)(puVar8 + 10) = 0;
LAB_0c09ce2c:
  *(undefined1 *)((int)param_2 + 0x12) = *(undefined1 *)((int)puVar8 + 0x29);
  return;
}


