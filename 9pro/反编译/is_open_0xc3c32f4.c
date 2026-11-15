// is_open @ 0xc3c32f4  (thumb)

void is_open(int param_1,uint param_2,uint param_3,int param_4)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined2 unaff_r9;
  int in_r12;
  int in_lr;
  
  do {
    if (param_4 <= unaff_r6) {
LAB_0c3c3258:
      *(char *)(unaff_r4 + 0xb5) = (char)param_3;
      iVar4 = *(int *)(param_3 * 0x14 + in_r12 + 8);
      sVar1 = *(short *)(iVar4 + 0x16);
      iVar4 = (int)(short)((*(short *)(iVar4 + 0x1a) + 1) - sVar1);
      if (iVar4 == 0) {
        uVar2 = 0x80;
      }
      else {
        param_4 = param_4 - sVar1;
        uVar2 = func_0x0c486984(param_4 * 0x100,param_4 >> 0x1f,iVar4,iVar4 >> 0x1f);
      }
      uVar5 = *(undefined4 *)(unaff_r7 + 4);
      *(undefined2 *)(unaff_r4 + 0xb6) = uVar2;
      *(undefined2 *)(unaff_r4 + 0xb8) = unaff_r9;
      *(undefined4 *)(unaff_r4 + 0xc0) = uVar5;
      return;
    }
    do {
      do {
        param_3 = param_3 + 1;
        if (in_lr <= (int)param_3) {
          param_3 = param_2;
          if (param_2 == 0xffffffff) {
            param_3 = unaff_r5 & ~((int)unaff_r5 >> 0x1f);
          }
          goto LAB_0c3c3258;
        }
        iVar4 = unaff_r8 * param_3 + in_r12;
      } while ((*(byte *)(iVar4 + 0x10) & 1) != 0);
      iVar4 = *(int *)(iVar4 + 8);
      if ((unaff_r5 == 0xffffffff) && (param_4 < *(short *)(iVar4 + 0x1a))) {
        unaff_r5 = param_3;
      }
      uVar3 = param_3;
    } while ((param_4 <= *(short *)(iVar4 + 0x16)) &&
            (uVar3 = param_2, param_4 != *(short *)(iVar4 + 0x16)));
    unaff_r6 = *(short *)(iVar4 + 0x1a) + param_1;
    param_2 = uVar3;
  } while( true );
}


