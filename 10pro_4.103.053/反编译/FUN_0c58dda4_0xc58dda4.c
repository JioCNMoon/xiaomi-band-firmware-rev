// FUN_0c58dda4 @ 0xc58dda4  (thumb)

void FUN_0c58dda4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined1 auStack_e8 [200];
  
  iVar6 = *(int *)(*param_1 + -0x54);
  iVar4 = (int)param_1 + iVar6;
  FUN_0c58ebc0(*(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar4);
  cVar3 = *(char *)(iVar4 + 4);
  if (cVar3 == '\0') {
    cVar3 = *(char *)(param_2 + 0x30);
    *(char *)(iVar4 + 4) = cVar3;
  }
  if (*(char *)(param_2 + 0x30) != cVar3) {
    FUN_0ca4ef40(6,0,0x2cc35854,0x2cc30ae0,cVar3,*(char *)(param_2 + 0x30));
    pcVar7 = *(code **)(*(int *)((int)param_1 + iVar6) + 8);
    func_0x0c596e18(auStack_e8,0,200);
    (*pcVar7)(iVar4,auStack_e8);
    if (*(char *)(param_2 + 0x30) == '\x01') {
      uVar8 = FUN_0ca27eb8(*(undefined4 *)
                            (*(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar4 + 8),
                           extraout_r1,0,0,2);
      *(uint *)(iVar4 + 0xb8) = (uint)uVar8 - 3;
      *(uint *)(iVar4 + 0xbc) = (int)((ulonglong)uVar8 >> 0x20) - (uint)((uint)uVar8 < 3);
    }
  }
  if (*(short *)(param_2 + 0x32) != *(short *)(param_3 + 0x32)) {
    FUN_0ca4ef40(6,0,0x2cc35884,0x2cc30ae0,*(short *)(param_2 + 0x32),*(short *)(param_3 + 0x32));
    *(undefined1 *)(iVar4 + 0x18e) = 0;
    FUN_0c58d9fc(iVar4,*(undefined1 *)(param_2 + 0x34),*(undefined2 *)(param_2 + 0x36));
  }
  *(char *)(iVar4 + 0x1e) = (char)*(undefined2 *)(param_2 + 0x14);
  *(undefined1 *)(iVar4 + 0x1f) = *(undefined1 *)(param_2 + 0x29);
  *(int *)(iVar4 + 0x20) = (int)(*(float *)(param_2 + 0xc) * 10.0);
  *(undefined2 *)(iVar4 + 0x24) = *(undefined2 *)(param_2 + 0x1a);
  *(undefined2 *)(iVar4 + 0x26) = *(undefined2 *)(param_2 + 0x1c);
  *(uint *)(iVar4 + 0x188) = *(int *)(iVar4 + 0x188) + (uint)*(ushort *)(param_2 + 0x1a);
  iVar1 = FUN_0c556cc4(*(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar4 + 4,iVar4 + 0x1e,10);
  if (iVar1 != 10) {
    uVar5 = *(undefined4 *)(*(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar4 + 0x6e0);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35198,0x2cc30ae0,uVar5,*puVar2);
  }
  iVar6 = *(int *)(iVar4 + 9) + 1;
  *(undefined1 *)(iVar4 + 4) = *(undefined1 *)(param_2 + 0x30);
  *(int *)(iVar4 + 9) = iVar6;
  *(int *)(iVar4 + 0x11) = iVar6;
  return;
}


