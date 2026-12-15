// FUN_0c1a201c @ 0xc1a201c  (thumb)

void FUN_0c1a201c(int *param_1,char *param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  uint uStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  byte bStack_30;
  
  cVar1 = *param_2;
  switch(cVar1) {
  case '\t':
    uVar4 = (uint)(byte)param_2[8];
    *param_2 = '\b';
    *(uint *)(param_2 + 8) = uVar4;
    goto code_r0x0c1a207c;
  case '\n':
    iVar5 = FUN_0c1a1be4(param_1,*(int *)(param_2 + 8) << 0x10 | 9);
    *(int *)(param_2 + 8) = iVar5;
    *param_2 = '\x11';
    break;
  case '\v':
    iVar5 = **(int **)(param_1[2] + 0x44);
    puVar7 = (undefined4 *)(iVar5 + *(int *)(param_2 + 8) * 0x18);
    switch(*(byte *)(puVar7 + 2) & 0x3f) {
    case 0:
      *param_2 = '\x01';
code_r0x0c1a227e:
      FUN_0c1a1cc8(param_1,param_3,1);
      break;
    case 1:
      *param_2 = '\x03';
code_r0x0c1a22a0:
      FUN_0c1a1be4(param_1,param_3 << 7 | 5);
      break;
    default:
      goto FUN_0c1a2092;
    case 3:
      *param_2 = '\x06';
      uVar6 = *puVar7;
      uVar9 = puVar7[1];
      *(undefined4 *)(param_2 + 8) = uVar6;
      *(undefined4 *)(param_2 + 0xc) = uVar9;
code_r0x0c1a2322:
      FUN_0c1a1f8c(param_1,param_3,uVar6,uVar9);
      break;
    case 4:
    case 0x14:
      *param_2 = '\a';
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar5 + *(int *)(param_2 + 8) * 0x18);
code_r0x0c1a2240:
      uStack_38 = CONCAT44(uStack_38._4_4_,*(int *)(param_2 + 8));
      bStack_30 = *(byte *)(*(int *)(param_2 + 8) + 4) | 0x40;
      iVar5 = FUN_0c1a1298(param_1,&uStack_38);
      *param_2 = '\x04';
      *(int *)(param_2 + 8) = iVar5;
code_r0x0c1a2260:
      if (iVar5 < 0x20000) {
        FUN_0c1a1be4(param_1,param_3 << 7 | iVar5 << 0xf | 3);
      }
      else {
code_r0x0c1a2332:
        FUN_0c1a1be4(param_1,param_3 << 7 | 4);
        FUN_0c1a1be4(param_1,iVar5 << 7 | 0x52);
      }
      break;
    case 0x11:
      *param_2 = '\x02';
code_r0x0c1a228e:
      FUN_0c1a1be4(param_1,param_3 << 7 | 7);
      break;
    case 0x13:
      *param_2 = '\x05';
      uVar6 = puVar7[1];
      *(undefined4 *)(param_2 + 8) = *puVar7;
      *(undefined4 *)(param_2 + 0xc) = uVar6;
code_r0x0c1a22c0:
      uVar10 = *(undefined8 *)(param_2 + 8);
      iVar5 = FUN_0c1b4240((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),&uStack_40,0);
      if (iVar5 != 0) {
        uVar4 = uStack_40 + 0xffff;
        uVar8 = iStack_3c + (uint)(0xffff0000 < uStack_40);
        if (uVar8 == 0 && (0x1ffff < uVar4) <= uVar8) {
          FUN_0c1a1be4(param_1,param_3 << 7 | uVar4 * 0x8000 | 2,0xffff,uVar8 - (0x1ffff >= uVar4));
          break;
        }
      }
      bStack_30 = 0x13;
      uStack_38 = uVar10;
      iVar5 = FUN_0c1a1298(param_1,&uStack_38);
      if (0x1ffff < iVar5) goto code_r0x0c1a2332;
      FUN_0c1a1be4(param_1,param_3 << 7 | iVar5 << 0xf | 3);
    }
    goto code_r0x0c1a208c;
  case '\f':
    uVar4 = (uint)(byte)param_2[10];
    iVar5 = (int)*(short *)(param_2 + 8);
    if (iVar5 < (int)uVar4) {
      iVar3 = FUN_0c1b0afc();
      if (iVar3 <= (int)uVar4) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar3 = FUN_0c1b0afc(param_1);
      if (iVar3 <= iVar5) {
code_r0x0c1a20ec:
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
    }
    else {
      iVar3 = FUN_0c1b0afc();
      if (iVar3 <= iVar5) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar5 = FUN_0c1b0afc(param_1);
      if (iVar5 <= (int)uVar4) goto code_r0x0c1a20ec;
    }
    iVar5 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xc);
    *(int *)(param_2 + 8) = iVar5;
    *param_2 = '\x11';
    break;
  case '\r':
    iVar5 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xb);
    *(int *)(param_2 + 8) = iVar5;
    *param_2 = '\x11';
    break;
  case '\x0e':
    bVar2 = param_2[10];
    iVar5 = FUN_0c1b0afc();
    if (iVar5 <= (int)(uint)bVar2) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    iVar5 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xd);
    *(int *)(param_2 + 8) = iVar5;
    *param_2 = '\x11';
    break;
  case '\x0f':
    bVar2 = param_2[10];
    iVar5 = FUN_0c1b0afc();
    if (iVar5 <= (int)(uint)bVar2) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    iVar5 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xe);
    *(int *)(param_2 + 8) = iVar5;
    *param_2 = '\x11';
    break;
  default:
    switch(cVar1) {
    case '\x01':
      goto code_r0x0c1a227e;
    case '\x02':
      goto code_r0x0c1a228e;
    case '\x03':
      goto code_r0x0c1a22a0;
    case '\x04':
      iVar5 = *(int *)(param_2 + 8);
      goto code_r0x0c1a2260;
    case '\x05':
      goto code_r0x0c1a22c0;
    case '\x06':
      uVar6 = *(undefined4 *)(param_2 + 8);
      uVar9 = *(undefined4 *)(param_2 + 0xc);
      goto code_r0x0c1a2322;
    case '\a':
      goto code_r0x0c1a2240;
    case '\b':
      uVar4 = *(uint *)(param_2 + 8);
      break;
    default:
      goto FUN_0c1a2092;
    case '\x11':
      iVar5 = *(int *)(param_2 + 8);
      goto code_r0x0c1a212e;
    }
    goto code_r0x0c1a207c;
  case '\x12':
  case '\x13':
    iVar5 = *(int *)(param_2 + 8);
    if (cVar1 != '\x12') {
      *(uint *)(*(int *)(*param_1 + 0x34) + iVar5 * 4) =
           *(uint *)(*(int *)(*param_1 + 0x34) + iVar5 * 4) & 0xffffff | 0x2000000;
      iVar5 = *(int *)(param_2 + 8);
      *param_2 = '\x11';
      break;
    }
    *param_2 = '\b';
    uVar4 = (uint)(*(int *)(*(int *)(*param_1 + 0x34) + iVar5 * 4) << 0x11) >> 0x18;
    *(uint *)(param_2 + 8) = uVar4;
code_r0x0c1a207c:
    if (param_3 != uVar4) {
      FUN_0c1a1be4(param_1,uVar4 << 0x10 | param_3 << 7);
    }
    goto code_r0x0c1a208c;
  }
code_r0x0c1a212e:
  *(uint *)(*(int *)(*param_1 + 0x34) + iVar5 * 4) =
       *(uint *)(*(int *)(*param_1 + 0x34) + iVar5 * 4) & 0xffff807f | (param_3 & 0xff) << 7;
code_r0x0c1a208c:
  *(uint *)(param_2 + 8) = param_3;
  *param_2 = '\b';
FUN_0c1a2092:
  return;
}


