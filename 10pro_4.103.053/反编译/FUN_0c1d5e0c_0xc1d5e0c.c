// FUN_0c1d5e0c @ 0xc1d5e0c  (thumb)

int FUN_0c1d5e0c(int param_1,undefined4 param_2,int *param_3,char *param_4)

{
  byte bVar1;
  uint *puVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar3;
  int iVar4;
  uint *in_r12;
  char *in_lr;
  bool bVar5;
  undefined8 uVar6;
  
  do {
    if (param_4 == in_lr) {
      *(undefined1 *)in_r12 = 0xff;
      uVar3 = 0;
      iVar4 = 0;
      puVar2 = in_r12 + param_1;
      do {
        in_r12 = in_r12 + 1;
        bVar5 = CARRY4(*in_r12,uVar3);
        uVar3 = *in_r12 + uVar3;
        iVar4 = iVar4 + (uint)bVar5;
      } while (in_r12 != puVar2);
      unaff_r8 = *unaff_r4;
      uVar6 = FUN_0c287754();
      *(undefined8 *)(unaff_r7 + 0x18) = uVar6;
      *(undefined1 *)(unaff_r7 + 0x20) = 1;
      if (iVar4 < 0) {
LAB_0c1d6444:
        FUN_0c287554(*(undefined4 *)(unaff_r8 + 0x14),unaff_r7 + 0x18,uRam2cd80e94);
      }
      else if ((int)(uint)(uVar3 < 100) <= iVar4) {
        FUN_0c287554(*(undefined4 *)(unaff_r8 + 0x14),unaff_r7 + 0x18,uRam2cd80e94);
        FUN_0c280bc0(unaff_r8 + 0x18,0xc1d5c41,uVar3,iVar4);
      }
      iVar4 = FUN_0c280bc0(unaff_r4 + 2,&UNK_0c1d68e1);
      if (-1 < iVar4) {
        bVar1 = *(byte *)unaff_r4[0x3c];
        *(byte *)(unaff_r6 + 0xd9) = *(byte *)(unaff_r5 + 7) & 0xf;
        *(undefined1 *)(unaff_r6 + 0xd8) = 1;
        *(byte *)(unaff_r6 + 0xda) = (byte)~bVar1 >> 7;
      }
      return iVar4;
    }
    param_3 = param_3 + 1;
    if ((*param_3 != 0) && (*param_4 != '\0')) {
      uVar6 = FUN_0c287754();
      *(undefined8 *)(unaff_r7 + 0x18) = uVar6;
      *(undefined1 *)(unaff_r7 + 0x20) = 1;
      goto LAB_0c1d6444;
    }
    param_4 = param_4 + 1;
  } while( true );
}


