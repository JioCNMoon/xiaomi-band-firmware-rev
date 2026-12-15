// FUN_0c58db58 @ 0xc58db58  (thumb)

void FUN_0c58db58(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined1 auStack_e0 [200];
  
  FUN_0c58ebc0(*(int *)(*param_1 + -0xc) + (int)param_1);
  cVar3 = (char)param_1[1];
  if (cVar3 == '\0') {
    cVar3 = *(char *)(param_2 + 0x30);
    *(char *)(param_1 + 1) = cVar3;
  }
  if (*(char *)(param_2 + 0x30) != cVar3) {
    FUN_0ca4ef40(6,0,0x2cc35854,0x2cc30ae0,cVar3,*(char *)(param_2 + 0x30));
    pcVar5 = *(code **)(*param_1 + 8);
    func_0x0c596e18(auStack_e0,0,200);
    (*pcVar5)(param_1,auStack_e0);
    if (*(char *)(param_2 + 0x30) == '\x01') {
      uVar6 = FUN_0ca27eb8(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 8),2,0,0,2);
      param_1[0x2e] = (uint)uVar6 - 3;
      param_1[0x2f] = (int)((ulonglong)uVar6 >> 0x20) - (uint)((uint)uVar6 < 3);
    }
  }
  if (*(short *)(param_2 + 0x32) != *(short *)(param_3 + 0x32)) {
    FUN_0ca4ef40(6,0,0x2cc35884,0x2cc30ae0,*(short *)(param_2 + 0x32),*(short *)(param_3 + 0x32));
    *(undefined1 *)((int)param_1 + 0x18e) = 0;
    FUN_0c58d9fc(param_1,*(undefined1 *)(param_2 + 0x34),*(undefined2 *)(param_2 + 0x36));
  }
  *(char *)((int)param_1 + 0x1e) = (char)*(undefined2 *)(param_2 + 0x14);
  *(undefined1 *)((int)param_1 + 0x1f) = *(undefined1 *)(param_2 + 0x29);
  param_1[8] = (int)(*(float *)(param_2 + 0xc) * 10.0);
  *(undefined2 *)(param_1 + 9) = *(undefined2 *)(param_2 + 0x1a);
  *(undefined2 *)((int)param_1 + 0x26) = *(undefined2 *)(param_2 + 0x1c);
  param_1[0x62] = param_1[0x62] + (uint)*(ushort *)(param_2 + 0x1a);
  iVar1 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 4,(int)param_1 + 0x1e,10);
  if (iVar1 != 10) {
    uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35198,0x2cc30ae0,uVar4,*puVar2);
  }
  iVar1 = *(int *)((int)param_1 + 9) + 1;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 0x30);
  *(int *)((int)param_1 + 9) = iVar1;
  *(int *)((int)param_1 + 0x11) = iVar1;
  return;
}


