// FUN_0c08e752 @ 0xc08e752  (thumb)

undefined4 FUN_0c08e752(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  iVar3 = param_2;
  while( true ) {
    if (param_4 < (int)(uint)(param_3 == 0)) {
      return 0;
    }
    lVar5 = FUN_0c2fe1f4(*(undefined4 *)(param_1 + 8),param_2,param_5,param_6,0);
    if (lVar5 != CONCAT44(param_6,param_5)) break;
    uVar6 = FUN_0c2ff0fc(*(undefined4 *)(param_1 + 8),iVar3,param_3);
    param_2 = (int)((ulonglong)uVar6 >> 0x20);
    uVar2 = (uint)uVar6;
    if ((int)uVar2 < 0) goto LAB_0c08e794;
    if (uVar2 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      return 0xffffffb7;
    }
    bVar4 = param_3 < uVar2;
    param_3 = param_3 - uVar2;
    param_4 = (param_4 - ((int)uVar2 >> 0x1f)) - (uint)bVar4;
    bVar4 = CARRY4(uVar2,param_5);
    param_5 = uVar2 + param_5;
    param_6 = param_6 + ((int)uVar2 >> 0x1f) + (uint)bVar4;
    iVar3 = iVar3 + uVar2;
  }
  if (lVar5 != -1) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0xfffffffe;
  }
LAB_0c08e794:
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *(undefined4 *)(param_1 + 0x14) = *puVar1;
  return 0xfffffffe;
}


