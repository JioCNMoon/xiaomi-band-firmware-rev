// FUN_0c5e48a6 @ 0xc5e48a6  (thumb)

void FUN_0c5e48a6(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = *param_2;
  if (0 < iVar5) {
    do {
      while( true ) {
        iVar4 = param_1 * 0x20;
        iVar2 = param_2[1] + param_1 * 0x20;
        if (*(int *)(param_2[1] + iVar4) == 0xe) break;
LAB_0c5e48be:
        param_1 = param_1 + 1;
        if (iVar5 <= param_1) {
          return;
        }
      }
      if (*(int *)(iVar2 + 4) != 1) goto LAB_0c5e48be;
      iVar5 = FUN_0c67e40c(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
      if (*(int *)(iVar2 + 8) == 0xf) {
        FUN_0c130d20(6,0x2cbf8e68,0x2cbf71b0,0x2cd4304c,iVar5);
        uRam2012449c = (undefined1)iVar5;
        iVar2 = param_2[1] + iVar4;
        if ((*(int *)(param_2[1] + iVar4) == 0xe) && (*(int *)(iVar2 + 4) == 1)) goto LAB_0c5e48ea;
      }
      else {
LAB_0c5e48ea:
        if (*(int *)(iVar2 + 8) == 2) {
          FUN_0c130d20(6,0x2cbf8f5c,0x2cbf71b0,0x2cd4304c,iVar5);
          uVar6 = (uint)bRam201243ed;
          bVar1 = iVar5 == 1;
          uVar3 = (uint)bVar1;
          FUN_0c130d20(6,0x2cbf8f78,0x2cbf71b0,0x2cd4305c,uVar6,uVar3);
          if (bRam201243ed == 0) {
            uRam20124491 = bVar1;
            iVar5 = FUN_0c5e14b0();
            if (iVar5 == 4) {
              FUN_0c5e45d8();
              goto LAB_0c5e48f0;
            }
            FUN_0c130d20(4,0x2cbf8e9c,0x2cbf71b0,0x2cd42ff4,uVar6,uVar3);
            iVar5 = *param_2;
          }
          else {
            iVar5 = *param_2;
            uRam201244a4 = 1;
            uRam201244a5 = bVar1;
          }
          goto LAB_0c5e48be;
        }
      }
LAB_0c5e48f0:
      iVar5 = *param_2;
      param_1 = param_1 + 1;
    } while (param_1 < iVar5);
  }
  return;
}


