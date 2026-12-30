// FUN_0c406b74 @ 0xc406b74  (thumb)

void FUN_0c406b74(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  uint unaff_r10;
  int iVar2;
  int unaff_r11;
  uint in_r12;
  uint in_lr;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piStack00000004;
  undefined8 uStack00000008;
  uint uStack00000010;
  int iStack00000014;
  
  uVar3 = (unaff_r10 - in_lr) * 4;
  uVar4 = uVar3 - unaff_r10;
  uVar5 = uVar4 * 8;
  uVar6 = in_r12 + uVar5;
  *unaff_r7 = *unaff_r7 +
              ((((((unaff_r6 - (unaff_r5 | unaff_r10 >> 0x1b)) - (uint)(unaff_r10 < in_lr)) * 4 |
                 unaff_r10 - in_lr >> 0x1e) - unaff_r6) - (uint)(uVar3 < unaff_r10)) * 8 |
              uVar4 >> 0x1d) + (uint)CARRY4(in_r12,uVar5);
  uVar3 = (int)unaff_r4[8] / 1000000;
  uVar4 = uVar6 - uVar3;
  iVar2 = (*unaff_r7 - ((int)uVar3 >> 0x1f)) - (uint)(uVar6 < uVar3);
  piStack00000004 = (int *)*unaff_r4;
  uStack00000008 = *(undefined8 *)(unaff_r4 + 2);
  uStack00000010 = uVar4;
  iStack00000014 = iVar2;
  FUN_0c130d20(param_1,0x2cb89d6c,0x2cb89b90,0x2cd1a540);
  if ((unaff_r8 != 0) && (iVar2 < (int)(uint)(uVar4 < (uint)(unaff_r8 * 1000)))) {
    uStack00000008 = CONCAT44(uStack00000008._4_4_,unaff_r8 * 1000);
    piStack00000004 = (int *)iVar2;
    FUN_0c130d20(6,0x2cb89c8c,0x2cb89b90,0x2cd1a540);
    return;
  }
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  unaff_r7[7] = 0;
  if ((unaff_r11 != 0) && (unaff_r7[1] != 0)) {
    func_0x0c4c8db0(unaff_r7 + 2);
  }
  piStack00000004 = unaff_r7 + 2;
  uStack00000008 = CONCAT44(uStack00000008._4_4_,0x18);
  uVar1 = FUN_0c67e758(uVar4,iVar2,1000,0);
  FUN_0c9e447c(*unaff_r4,uVar1,unaff_r4[2],unaff_r4[3]);
  return;
}


