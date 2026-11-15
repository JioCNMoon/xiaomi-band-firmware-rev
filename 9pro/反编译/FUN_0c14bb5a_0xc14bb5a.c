//  @ 0xc14bb5a  (thumb)

void FUN_0c14bb5a(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  int in_lr;
  undefined8 uVar13;
  undefined8 uVar14;
  
  do {
    *(int *)(unaff_r4 + 0x68) = param_1;
    *(int *)(unaff_r4 + 0x6c) = unaff_r5;
    uVar3 = (param_3 + 0xf + *(int *)(param_2 + 0x24) * 2) * 4;
    uVar1 = *(uint *)(unaff_r4 + 0x70);
    *(uint *)(unaff_r4 + 0x70) = uVar1 + uVar3;
    *(uint *)(unaff_r4 + 0x74) = *(int *)(unaff_r4 + 0x74) + (uint)CARRY4(uVar1,uVar3);
    param_2 = *(int *)(param_2 + 0x30);
    while (param_2 == 0) {
      in_lr = in_lr + 1;
      if (*(int *)(unaff_r6 + 0xcc) <= in_lr) {
        *(uint *)(unaff_r4 + 0x20) = param_4 + 3;
        *(uint *)(unaff_r4 + 0x24) = in_r12 + (uint)(0xfffffffc < param_4);
        iVar4 = *(int *)(unaff_r6 + 0x28);
        *(int *)(unaff_r4 + 0x28) = iVar4;
        *(int *)(unaff_r4 + 0x2c) = iVar4 >> 0x1f;
        *(int *)(unaff_r4 + 0x30) = (*(int *)(unaff_r6 + 0x2c) + *(int *)(unaff_r6 + 0x24)) * 4;
        *(undefined4 *)(unaff_r4 + 0x34) = 0;
        for (iVar4 = 0; iVar4 < *(int *)(unaff_r6 + 0x2c); iVar4 = iVar4 + 1) {
          iVar12 = *(int *)(*(int *)(unaff_r6 + 0x38) + iVar4 * 4);
          if (-1 < iVar12 << 0x1f) {
            uVar1 = (uint)(*(byte *)(iVar12 + 7) >> 7);
            uVar3 = ((*(uint *)(iVar12 + 4) & 0x7fffffff) << uVar1) + (0x11 - uVar1);
            uVar1 = *(uint *)(unaff_r4 + 0x30);
            *(uint *)(unaff_r4 + 0x30) = uVar1 + uVar3;
            *(uint *)(unaff_r4 + 0x34) = *(int *)(unaff_r4 + 0x34) + (uint)CARRY4(uVar1,uVar3);
          }
        }
        uVar13 = func_0x0c48d444((int)*(undefined8 *)(unaff_r7 + 0x10));
        uVar14 = func_0x0c486aa4((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
        uVar13 = *(undefined8 *)(unaff_r7 + 0x18);
        *(undefined8 *)(unaff_r4 + 0x38) = uVar14;
        uVar13 = func_0x0c48d444((int)uVar13);
        uVar13 = func_0x0c486aa4((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
        uVar2 = *(undefined4 *)(unaff_r7 + 0x20);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
        *(undefined8 *)(unaff_r4 + 0x40) = uVar13;
        *(undefined4 *)(unaff_r4 + 0x78) = uVar2;
        *(undefined4 *)(unaff_r4 + 0x7c) = uVar5;
        uVar13 = func_0x0c48d444((int)*(undefined8 *)(unaff_r7 + 0x28));
        uVar13 = func_0x0c486aa4((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
        uVar2 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        *(undefined8 *)(unaff_r4 + 0x80) = uVar13;
        *(undefined4 *)(unaff_r4 + 0x88) = uVar2;
        *(undefined4 *)(unaff_r4 + 0x8c) = uVar5;
        uVar2 = *(undefined4 *)(unaff_r7 + 0x3c);
        uVar13 = *(undefined8 *)(unaff_r7 + 8);
        *(undefined4 *)(unaff_r4 + 0x90) = *(undefined4 *)(unaff_r7 + 0x38);
        *(undefined4 *)(unaff_r4 + 0x94) = uVar2;
        uVar2 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(unaff_r4 + 0x98) = *(undefined4 *)(unaff_r7 + 0x40);
        *(undefined4 *)(unaff_r4 + 0x9c) = uVar2;
        uVar13 = func_0x0c48d444((int)uVar13);
        uVar14 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x28),*(undefined4 *)(unaff_r4 + 0x2c));
        uVar13 = func_0x0c485d6c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                                 (int)((ulonglong)uVar13 >> 0x20));
        uVar14 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x38),*(undefined4 *)(unaff_r4 + 0x3c));
        uVar13 = func_0x0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                                 (int)((ulonglong)uVar14 >> 0x20));
        uVar14 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r4 + 0x4c));
        uVar13 = func_0x0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                                 (int)((ulonglong)uVar14 >> 0x20));
        uVar14 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x68),*(undefined4 *)(unaff_r4 + 0x6c));
        uVar13 = func_0x0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                                 (int)((ulonglong)uVar14 >> 0x20));
        uVar14 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x78),*(undefined4 *)(unaff_r4 + 0x7c));
        uVar13 = func_0x0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                                 (int)((ulonglong)uVar14 >> 0x20));
        uVar14 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x90),*(undefined4 *)(unaff_r4 + 0x94));
        uVar13 = func_0x0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                                 (int)((ulonglong)uVar14 >> 0x20));
        uVar14 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x20),*(undefined4 *)(unaff_r4 + 0x24));
        func_0x0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
        uVar13 = func_0x0c486aa4();
        *(undefined8 *)(unaff_r4 + 0x20) = uVar13;
        uVar3 = *(uint *)(unaff_r4 + 0x30) + *(uint *)(unaff_r4 + 0x40);
        uVar6 = uVar3 + *(uint *)(unaff_r4 + 0x50);
        uVar7 = uVar6 + *(uint *)(unaff_r4 + 0x60);
        uVar8 = uVar7 + *(uint *)(unaff_r4 + 0x70);
        uVar9 = uVar8 + *(uint *)(unaff_r4 + 0x80);
        uVar10 = uVar9 + *(uint *)(unaff_r4 + 0x88);
        uVar11 = uVar10 + *(uint *)(unaff_r4 + 0x98);
        uVar1 = *(uint *)(unaff_r4 + 0x10);
        *(uint *)(unaff_r4 + 0x10) = uVar1 + uVar11;
        *(uint *)(unaff_r4 + 0x14) =
             *(int *)(unaff_r4 + 0x34) +
             *(int *)(unaff_r4 + 0x44) +
             (uint)CARRY4(*(uint *)(unaff_r4 + 0x30),*(uint *)(unaff_r4 + 0x40)) +
             *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar3,*(uint *)(unaff_r4 + 0x50)) +
             *(int *)(unaff_r4 + 100) + (uint)CARRY4(uVar6,*(uint *)(unaff_r4 + 0x60)) +
             *(int *)(unaff_r4 + 0x74) + (uint)CARRY4(uVar7,*(uint *)(unaff_r4 + 0x70)) +
             *(int *)(unaff_r4 + 0x84) + (uint)CARRY4(uVar8,*(uint *)(unaff_r4 + 0x80)) +
             *(int *)(unaff_r4 + 0x8c) + (uint)CARRY4(uVar9,*(uint *)(unaff_r4 + 0x88)) +
             *(int *)(unaff_r4 + 0x9c) + (uint)CARRY4(uVar10,*(uint *)(unaff_r4 + 0x98)) +
             *(int *)(unaff_r4 + 0x14) + (uint)CARRY4(uVar1,uVar11);
        return;
      }
      param_2 = *(int *)(*(int *)(unaff_r6 + 0xd4) + in_lr * 4);
    }
    param_1 = *(uint *)(unaff_r4 + 0x68) + 1;
    unaff_r5 = *(int *)(unaff_r4 + 0x6c) + (uint)(0xfffffffe < *(uint *)(unaff_r4 + 0x68));
    param_3 = *(int *)(param_2 + 0x20);
  } while( true );
}


