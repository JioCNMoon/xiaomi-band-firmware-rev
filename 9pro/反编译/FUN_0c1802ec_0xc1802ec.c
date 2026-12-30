// FUN_0c1802ec @ 0xc1802ec  (thumb)

undefined4 FUN_0c1802ec(undefined1 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  int unaff_r4;
  uint uVar6;
  int unaff_r7;
  int unaff_r8;
  int in_r12;
  short in_lr;
  float fVar7;
  
  do {
    *(undefined1 *)(param_4 + param_2) = param_1;
    *(undefined4 *)(*(int *)(unaff_r7 + 0xfc) + in_r12) =
         *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + param_3 * 4);
    do {
      param_2 = param_2 + 1;
      if (param_2 == 0xc) {
        *(undefined1 *)(unaff_r7 + 0xf9) = 4;
        iVar2 = FUN_0c4b8e2c(unaff_r7 + 0xf4,unaff_r7 + 0xc0);
        if ((iVar2 == 0) || ((iVar2 - 3U & 0xff) < 2)) {
          if (*(int *)(unaff_r7 + 0xf0) == 1) {
            **(undefined1 **)(unaff_r4 + 0x3c) = 1;
            fVar7 = (float)(longlong)*(int *)(unaff_r7 + 0xc0) / 10000.0;
            if ((fVar7 < -1e-05 != NAN(fVar7)) || (1e-05 < fVar7)) {
              if ((int)((uint)(fVar7 < -1e-05) << 0x1f) < 0) {
                fVar7 = fVar7 - 0.5;
              }
              else {
                if (fVar7 == 1e-05 || fVar7 < 1e-05 != NAN(fVar7)) goto LAB_0c1803ce;
                fVar7 = fVar7 + 0.5;
              }
              iVar2 = (int)fVar7;
            }
            else {
LAB_0c1803ce:
              iVar2 = 0;
            }
            *(int *)(*(int *)(unaff_r4 + 0x3c) + 4) = iVar2;
            *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 8) = *(undefined4 *)(unaff_r7 + 0xec);
            *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0xc) = *(undefined4 *)(unaff_r7 + 200);
            *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x10) = *(undefined4 *)(unaff_r7 + 0xc4);
            *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x14) = *(undefined4 *)(unaff_r7 + 0xd0);
            *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x18) = *(undefined4 *)(unaff_r7 + 0xd8);
            *(undefined2 *)(*(int *)(unaff_r4 + 0x3c) + 2) = 0x7f;
            cVar5 = '\0';
            for (uVar3 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0x3c) + 2); uVar3 != 0;
                uVar3 = uVar3 >> 1) {
              if ((int)(uVar3 << 0x1f) < 0) {
                cVar5 = cVar5 + '\x01';
              }
            }
            *(char *)(*(int *)(unaff_r4 + 0x3c) + 1) = cVar5;
            uVar4 = 0;
          }
          else {
            uVar4 = 0;
          }
        }
        else {
          uVar4 = 0xfffffffb;
        }
        return uVar4;
      }
      bVar1 = *(byte *)((int)in_lr * (int)(short)(ushort)((uint)(param_2 * 0x1000000) >> 0x1a) +
                        param_2 + unaff_r8 + 3);
      uVar3 = (uint)bVar1;
    } while (uVar3 == 0xff);
    param_3 = (int)(short)(ushort)bVar1;
    *(uint *)(*(int *)(unaff_r7 + 0x10c) + param_2 * 4) =
         (uint)(*(int *)(*(int *)(unaff_r4 + 0x24) + param_3 * 4) << 0x10) >> 0x18;
    in_r12 = param_2 * 4;
    *(uint *)(*(int *)(unaff_r7 + 0x110) + param_2 * 4) =
         (uint)(*(int *)(*(int *)(unaff_r4 + 0x24) + param_3 * 4) << 8) >> 0x18;
    *(byte *)(*(int *)(unaff_r7 + 0x114) + param_2) =
         (byte)*(undefined4 *)(*(int *)(unaff_r4 + 0x24) + param_3 * 4) & 0xf;
    uVar6 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x34) + uVar3);
    if (((uVar6 != (int)*(char *)(*(int *)(unaff_r7 + 0x114) + param_2)) && (uVar6 != 0xff)) ||
       (**(int **)(unaff_r4 + 0x28) << 0x1f < 0)) {
      *(undefined1 *)(*(int *)(unaff_r7 + 0x104) + param_2) = param_1;
      *(undefined1 *)(*(int *)(unaff_r4 + 0x34) + uVar3) =
           *(undefined1 *)(*(int *)(unaff_r7 + 0x114) + param_2);
    }
    *(byte *)(*(int *)(unaff_r7 + 0x100) + param_2) =
         (byte)(**(uint **)(unaff_r4 + 0x28) >> uVar3) & 1;
    param_4 = *(int *)(unaff_r7 + 0x108);
  } while( true );
}


