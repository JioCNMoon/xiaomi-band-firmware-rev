// FUN_0c03ba80 @ 0xc03ba80  (thumb)

void FUN_0c03ba80(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = iRam200b11d0;
  if (*(byte *)(iRam200b11d0 + 0x10) <= *(byte *)(iRam200b11d0 + 0x11)) goto LAB_0c03baa4;
  iVar2 = algo_vitality(iRam200b11d0);
  if (-1 < iVar2) goto LAB_0c03baa4;
  uVar4 = 0;
  uVar3 = 0x80;
  do {
    FUN_0c064b8a(0x2c5d8e31,uVar3,uVar4);
LAB_0c03baa4:
    if ((*(code **)(iVar1 + 0xb0) == (code *)0x0) || (*(int *)(iVar1 + 0x18) == 0)) {
      uVar4 = 0;
      uVar3 = 0x88;
    }
    else {
      (**(code **)(iVar1 + 0xb0))(*(int *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0xb4));
      uVar3 = 0x92;
      uVar4 = 0x2c5d8d27;
    }
  } while( true );
}


