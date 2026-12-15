// FUN_0c2d551c @ 0xc2d551c  (thumb)

int FUN_0c2d551c(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                undefined1 *param_5)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined8 uVar6;
  int *piStack_3c;
  undefined1 auStack_29 [5];
  
  *param_5 = 0;
  *param_4 = 0;
  if ((iRam20101a84 < (int)(uint)(uRam20101a80 < (uint)*(ushort *)(param_1 + 0x22) << 1)) &&
     (iVar1 = FUN_0c2d2538(param_1,param_3,param_5), iVar1 != 0)) {
    return iVar1;
  }
  piStack_3c = piRam20101a8c;
  if (piRam20101a8c != (int *)0x0) {
    piStack_3c = (int *)0x0;
    piVar4 = piRam20101a8c;
    do {
      while( true ) {
        if ((int)(uint)*(ushort *)(param_1 + 0x22) <= iRam2010197c) {
          *param_4 = 1;
          return 0;
        }
        auStack_29[0] = 0;
        if (*(char *)((int)piVar4 + 0x115) == '\0') break;
LAB_0c2d563c:
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) goto LAB_0c2d5646;
      }
      if (piVar4[0x46] == 0 && piVar4[0x47] == 0) {
LAB_0c2d558e:
        *(undefined1 *)((int)piVar4 + 0x115) = 1;
        iVar1 = FUN_0c2d1cac(param_1,piVar4);
        if (iVar1 != 0) {
          return iVar1;
        }
        puVar2 = (undefined1 *)FUN_0ca57fd4(0x100);
        if (puVar2 == (undefined1 *)0x0) {
          return 0x1b;
        }
        FUN_0c2bcc38(piVar4[4],0xed,*(byte *)(param_1 + 0x24) ^ 1);
        FUN_0c2bcc38(piVar4[4],0x2777,piVar4);
        FUN_0c2bcc38(piVar4[4],0x4efb,&UNK_0c2d7309);
        FUN_0c2bcc38(piVar4[4],0x2749,piVar4);
        FUN_0c2bcc38(piVar4[4],0x2b,0);
        iVar1 = FUN_0c2b41f0(param_2,piVar4[4]);
        if (iVar1 != 0) {
          iVar1 = 0x1b;
LAB_0c2d55f8:
          FUN_0ca57f88(puVar2);
          return iVar1;
        }
        iVar1 = FUN_0c2d2538(param_1,param_3,auStack_29);
        if (iVar1 != 0) goto LAB_0c2d55f8;
        *puVar2 = 0;
        FUN_0c2bcc38(piVar4[4],0x271a,puVar2);
        piVar4[0x58] = (int)puVar2;
        iRam2010197c = iRam2010197c + 1;
        *(undefined1 *)((int)piVar4 + 0x115) = 1;
        *param_5 = 1;
        goto LAB_0c2d563c;
      }
      uVar6 = FUN_0ca4fa14();
      iVar1 = (int)((ulonglong)uVar6 >> 0x20);
      iVar3 = piVar4[0x47];
      bVar5 = (uint)uVar6 < (uint)piVar4[0x46];
      if ((int)((iVar1 - iVar3) - (uint)bVar5) < 0 ==
          (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)bVar5))) goto LAB_0c2d558e;
      piVar4 = (int *)*piVar4;
      piStack_3c = (int *)0x1;
    } while (piVar4 != (int *)0x0);
  }
LAB_0c2d5646:
  *param_4 = (char)piStack_3c;
  return 0;
}


