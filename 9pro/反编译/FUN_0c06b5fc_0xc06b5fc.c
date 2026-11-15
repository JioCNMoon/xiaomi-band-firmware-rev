//  @ 0xc06b5fc  (thumb)

int FUN_0c06b5fc(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar2 = 9;
    iVar3 = -1;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1c);
    if ((iVar3 == 0) || (iVar4 = *(int *)(param_1 + 0x28), iVar3 == iVar4)) {
      iVar3 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x24);
      *(int *)(param_1 + 0x24) = iVar3;
      *(int *)(param_1 + 0x28) = iVar3;
      bVar1 = *(byte *)(param_1 + 0x6f);
      *(undefined1 *)(param_1 + 0x6f) = 0;
      iVar3 = (iVar4 - iVar5) + (uint)bVar1;
      func_0x0c2fe1f4(*(undefined4 *)(param_1 + 0x18),1,-iVar3,-(iVar3 >> 0x1f) - (uint)(iVar3 != 0)
                      ,1);
      iVar3 = extraout_r1 >> 0x1f;
    }
  }
  return iVar3;
}


