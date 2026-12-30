// FUN_0c317ae4 @ 0xc317ae4  (thumb)

void FUN_0c317ae4(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = (uint)*(ushort *)((int)param_2 + 6);
  puVar2 = *(ushort **)(param_1 + 4);
  if (uVar1 == 0) {
    if (puVar2 == (ushort *)0x0) goto LAB_0c317b9e;
LAB_0c317bae:
    FUN_0c070790(puVar2);
  }
  else {
    iVar3 = *param_2 + 4 + (uint)*(ushort *)(*param_2 + 2) + (uint)*(byte *)(param_1 + 0x48);
    if (*(byte *)((int)param_2 + 0xd) < 2) {
      if (puVar2 != (ushort *)0x0) {
        FUN_0c070790(puVar2);
      }
      if (*(char *)((int)param_2 + 0xd) == '\0') {
        iVar4 = 1;
        *(ushort *)(param_2 + 1) = *(ushort *)((int)param_2 + 6);
      }
      else {
        iVar4 = 2;
        iVar3 = iVar3 + 2;
      }
      if (*(ushort *)(param_2 + 1) < *(ushort *)((int)param_2 + 6)) {
        puVar2 = (ushort *)0x0;
      }
      else {
        puVar2 = (ushort *)FUN_0c30eac0(*(ushort *)(param_2 + 1),0);
        func_0x0c4349f0((int)puVar2 + puVar2[1] + 4,iVar3,*(undefined2 *)((int)param_2 + 6));
        if (*(char *)((int)param_2 + 0xd) == '\x01') {
          puVar2[1] = puVar2[1] + *(short *)((int)param_2 + 6);
        }
      }
      if (iVar4 != 1) goto LAB_0c317b9e;
    }
    else {
      if (puVar2 == (ushort *)0x0) goto LAB_0c317b9e;
      iVar4 = (uint)*puVar2 - (uint)puVar2[1];
      if (iVar4 < (int)uVar1) goto LAB_0c317bae;
      func_0x0c4349f0((int)puVar2 + puVar2[1] + 4,iVar3,uVar1,iVar4,param_4);
      if (*(char *)((int)param_2 + 0xd) != '\x02') {
        puVar2[1] = puVar2[1] + *(short *)((int)param_2 + 6);
        goto LAB_0c317b9e;
      }
      puVar2[1] = 4;
    }
    if (*(ushort *)(param_1 + 100) == 3) goto LAB_0c317bae;
    *(uint *)(puVar2 + 2) = (uint)*(ushort *)(param_1 + 100);
    (**(code **)(*(int *)(param_1 + 0x18) + 0x14))(7,puVar2);
  }
  puVar2 = (ushort *)0x0;
LAB_0c317b9e:
  *(ushort **)(param_1 + 4) = puVar2;
  return;
}


