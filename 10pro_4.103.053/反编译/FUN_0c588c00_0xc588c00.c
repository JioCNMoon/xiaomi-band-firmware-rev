// FUN_0c588c00 @ 0xc588c00  (thumb)

void FUN_0c588c00(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  
  iVar6 = *(int *)(*param_1 + -0x4c);
  FUN_0c58e5e0((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar6);
  iVar3 = *(int *)((int)param_1 + iVar6);
  fVar8 = *(float *)((int)param_1 + *(int *)(iVar3 + -0xc) + iVar6 + 0x6f0);
  if (-1 < (int)((uint)(fVar8 < 65535.0) << 0x1f)) {
    fVar8 = 0.0;
  }
  *(float *)((int)param_1 + iVar6 + 4) = fVar8;
  uVar4 = *(uint *)((int)param_1 + iVar6 + 0x340);
  *(undefined4 *)((int)param_1 + iVar6 + 0xc) =
       *(undefined4 *)((int)param_1 + *(int *)(iVar3 + -0xc) + iVar6 + 0x6f4);
  *(byte *)((int)param_1 + iVar6 + 0x10) =
       *(byte *)((int)param_1 + iVar6 + 0x10) & 0x7f |
       (byte)((*(byte *)((int)param_1 + *(int *)(iVar3 + -0xc) + iVar6 + 0x705) & 1) << 7);
  *(byte *)((int)param_1 + iVar6 + 0x10) =
       *(byte *)((int)param_1 + iVar6 + 0x10) & 0x80 |
       *(byte *)((int)param_1 + *(int *)(iVar3 + -0xc) + iVar6 + 0x706) & 0x7f;
  if (uVar4 < 10) {
    uVar4 = (uint)((ulonglong)(uVar4 + 5) * 0xcccccccd >> 0x20);
  }
  else {
    uVar4 = (uint)((ulonglong)uVar4 * 0xcccccccd >> 0x20);
  }
  *(uint *)((int)param_1 + iVar6 + 0x11) = uVar4 >> 3;
  uVar7 = *(int *)((int)param_1 + iVar6 + 0x15) + *(int *)((int)param_1 + iVar6 + 0x348);
  cVar1 = *(char *)((int)param_1 + *(int *)(iVar3 + -0xc) + iVar6 + 0x705);
  uVar4 = (uVar4 >> 3) + *(int *)((int)param_1 + iVar6 + 0x34c);
  if (cVar1 == '\0') {
    *(uint *)((int)param_1 + iVar6 + 0x348) = uVar7;
    *(uint *)((int)param_1 + iVar6 + 0x34c) = uVar4;
  }
  else if (cVar1 == '\x01') {
    *(undefined4 *)((int)param_1 + iVar6 + 0x348) = 0;
    *(undefined4 *)((int)param_1 + iVar6 + 0x34c) = 0;
    *(undefined4 *)((int)param_1 + iVar6 + 0x19) = *(undefined4 *)((int)param_1 + iVar6 + 0x344);
    goto joined_r0x0c588d36;
  }
  *(undefined4 *)((int)param_1 + iVar6 + 0x19) = *(undefined4 *)((int)param_1 + iVar6 + 0x344);
joined_r0x0c588d36:
  if (uVar4 != 0) {
    iVar3 = FUN_0c561768(*(undefined4 *)((int)param_1 + *(int *)(iVar3 + -0xc) + iVar6 + 0x6e4));
    fVar8 = ((float)uVar7 *
            (float)((uint)(iVar3 == 0) * 0x447a0000 + (uint)(iVar3 != 0) * 0x43fa0000)) /
            (float)uVar4;
    iVar3 = *(int *)((int)param_1 + iVar6);
    uVar4 = (uint)(0.0 < fVar8) * (int)fVar8 & 0xffff;
  }
  *(short *)((int)param_1 + iVar6 + 0x1d) = (short)uVar4;
  iVar3 = FUN_0c556cc4((int)param_1 + *(int *)(iVar3 + -0xc) + iVar6 + 4,(int)param_1 + iVar6 + 4,
                       0x1b);
  if (iVar3 != 0x1b) {
    uVar5 = *(undefined4 *)
             ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar6 + 0x6e0);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35180,0x2cc30ae0,uVar5,*puVar2);
  }
  *(undefined4 *)((int)param_1 + iVar6 + 0x340) = 0;
  *(undefined4 *)((int)param_1 + iVar6 + 0x344) = 0;
  *(undefined4 *)((int)param_1 + iVar6 + 8) = 0;
  *(undefined1 *)((int)param_1 + iVar6 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + iVar6 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + iVar6 + 0x17) = 0;
  *(undefined1 *)((int)param_1 + iVar6 + 0x18) = 0;
  return;
}


