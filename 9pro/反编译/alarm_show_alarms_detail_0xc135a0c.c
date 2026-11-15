// alarm_show_alarms_detail @ 0xc135a0c  (thumb)

int alarm_show_alarms_detail(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *unaff_r4;
  uint *puVar4;
  uint *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint in_r12;
  bool bVar5;
  
  do {
    if (param_4 != 0) goto LAB_0c135a06;
    while( true ) {
      do {
        puVar4 = unaff_r4;
        unaff_r4 = puVar4 + 6;
        if (unaff_r5 == unaff_r4) {
          return param_1;
        }
        uVar2 = *unaff_r4;
        puVar4[8] = unaff_r6;
      } while (uVar2 == 0xffffffff);
      iVar1 = ((int)uVar2 >> 5) * 4;
      uVar3 = uVar2 & 0x1f;
      if (((int)((*(uint *)(unaff_r7 + ((int)uVar2 >> 5) * 4 + 0x18) >> uVar3) << 0x1f) < 0) &&
         ((int)(puVar4[7] << 0x1f) < 0)) {
        puVar4[8] = in_r12;
      }
      if ((int)((*(uint *)(iVar1 + unaff_r7 + 0x38) >> uVar3) << 0x1f) < 0) {
        uVar2 = puVar4[7] << 0x1d;
        bVar5 = (int)uVar2 < 0;
        if (bVar5) {
          uVar2 = puVar4[8] | 4;
        }
        if (bVar5) {
          puVar4[8] = uVar2;
        }
      }
      uVar2 = puVar4[8];
      if (-1 < (int)((*(uint *)(iVar1 + unaff_r7 + 0x58) >> uVar3) << 0x1f)) break;
      bVar5 = (int)(puVar4[7] << 0x1f) < 0;
      if (bVar5) {
        uVar2 = uVar2 | 1;
      }
      if (bVar5) {
        puVar4[8] = uVar2;
      }
      if (-1 < (int)(puVar4[7] << 0x1e)) break;
      puVar4[8] = puVar4[8] | 2;
LAB_0c135a06:
      param_1 = param_1 + 1;
    }
    param_4 = puVar4[8];
  } while( true );
}


