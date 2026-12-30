// FUN_0c2d1250 @ 0xc2d1250  (thumb)

undefined4 FUN_0c2d1250(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  iVar4 = param_2;
  if ((int)(uint)(param_3 == 0) <= param_4) {
    do {
      lVar6 = FUN_0c110524(*(undefined4 *)(param_1 + 8),param_2,param_5,param_6,0);
      if (lVar6 != CONCAT44(param_6,param_5)) {
        if (lVar6 != -1) {
          uVar3 = 0;
          goto LAB_0c2d12b8;
        }
LAB_0c2d12b2:
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uVar3 = *puVar2;
LAB_0c2d12b8:
        *(undefined4 *)(param_1 + 0x14) = uVar3;
        return 0xfffffffe;
      }
      uVar7 = FUN_0c112640(*(undefined4 *)(param_1 + 8),iVar4,param_3);
      param_2 = (int)((ulonglong)uVar7 >> 0x20);
      uVar1 = (uint)uVar7;
      if ((int)uVar1 < 0) goto LAB_0c2d12b2;
      if (uVar1 == 0) {
        *(undefined4 *)(param_1 + 0x14) = 0;
        return 0xffffffb7;
      }
      bVar5 = param_3 < uVar1;
      param_3 = param_3 - uVar1;
      param_4 = (param_4 - ((int)uVar1 >> 0x1f)) - (uint)bVar5;
      bVar5 = CARRY4(uVar1,param_5);
      param_5 = uVar1 + param_5;
      param_6 = param_6 + ((int)uVar1 >> 0x1f) + (uint)bVar5;
      iVar4 = iVar4 + uVar1;
    } while ((int)(uint)(param_3 == 0) <= param_4);
  }
  return 0;
}


