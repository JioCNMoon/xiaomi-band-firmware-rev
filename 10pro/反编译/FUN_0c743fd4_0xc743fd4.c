// FUN_0c743fd4 @ 0xc743fd4  (thumb)

void FUN_0c743fd4(int param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  
  uVar2 = (uint)*(ushort *)((int)param_2 + 6);
  puVar3 = *(ushort **)(param_1 + 4);
  if (uVar2 == 0) {
    if (puVar3 == (ushort *)0x0) goto LAB_0c74400c;
LAB_0c744006:
    status_init(puVar3);
  }
  else {
    iVar4 = *param_2 + 4 + (uint)*(ushort *)(*param_2 + 2) + (uint)*(byte *)(param_1 + 0x48);
    bVar1 = *(byte *)((int)param_2 + 0xd);
    if (bVar1 < 2) {
      if (puVar3 != (ushort *)0x0) {
        status_init(puVar3);
        bVar1 = *(byte *)((int)param_2 + 0xd);
        uVar2 = (uint)*(ushort *)((int)param_2 + 6);
      }
      if (bVar1 == 0) {
        *(short *)(param_2 + 1) = (short)uVar2;
        puVar3 = (ushort *)FUN_0c72afbc(uVar2);
        func_0x0c4c8db0((int)puVar3 + puVar3[1] + 4,iVar4,*(undefined2 *)((int)param_2 + 6));
        if (*(char *)((int)param_2 + 0xd) == '\x01') {
          puVar3[1] = *(short *)((int)param_2 + 6) + puVar3[1];
        }
        goto LAB_0c744046;
      }
      if (uVar2 <= *(ushort *)(param_2 + 1)) {
        puVar3 = (ushort *)FUN_0c72afbc((uint)*(ushort *)(param_2 + 1),0);
        func_0x0c4c8db0((int)puVar3 + puVar3[1] + 4,iVar4 + 2,*(undefined2 *)((int)param_2 + 6));
        if (*(char *)((int)param_2 + 0xd) == '\x01') {
          puVar3[1] = *(short *)((int)param_2 + 6) + puVar3[1];
        }
        goto LAB_0c74400e;
      }
    }
    else if (puVar3 != (ushort *)0x0) {
      if ((int)((uint)*puVar3 - (uint)puVar3[1]) < (int)uVar2) goto LAB_0c744006;
      func_0x0c4c8db0((int)puVar3 + puVar3[1] + 4,iVar4);
      if (*(char *)((int)param_2 + 0xd) != '\x02') {
        puVar3[1] = puVar3[1] + *(short *)((int)param_2 + 6);
        goto LAB_0c74400e;
      }
      puVar3[1] = 4;
LAB_0c744046:
      if (*(ushort *)(param_1 + 100) == 3) goto LAB_0c744006;
      *(uint *)(puVar3 + 2) = (uint)*(ushort *)(param_1 + 100);
      (**(code **)(*(int *)(param_1 + 0x18) + 0x14))(7,puVar3);
    }
  }
LAB_0c74400c:
  puVar3 = (ushort *)0x0;
LAB_0c74400e:
  *(ushort **)(param_1 + 4) = puVar3;
  return;
}


