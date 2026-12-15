// FUN_0c7e37e0 @ 0xc7e37e0  (thumb)

void FUN_0c7e37e0(void)

{
  int iVar1;
  undefined8 uVar2;
  char acStack_19 [5];
  
  iVar1 = iRam2011223c;
  if ((iRam2011223c != 0) && (*(int *)(iRam2011223c + 4) != 0)) {
    uVar2 = FUN_0ca4fa14(0);
    *(undefined8 *)(iVar1 + 0x20) = uVar2;
    (**(code **)(*(int *)(iRam2011223c + 4) + 0x138))();
    (**(code **)(*(int *)(iRam2011223c + 4) + 0x164))(*(int *)(iRam2011223c + 4),0);
    acStack_19[0] = '\0';
    (**(code **)(*(int *)(iRam2011223c + 4) + 0xa4))(*(int *)(iRam2011223c + 4),acStack_19);
    if (acStack_19[0] == '\0') {
      iVar1 = FUN_0ca4fa14(0);
      (**(code **)(*(int *)(iRam2011223c + 4) + 0x164))
                (*(int *)(iRam2011223c + 4),iVar1 - *(int *)(iRam2011223c + 0x20),3);
      FUN_0c77d788(0x31,0);
      return;
    }
    FUN_0c77d788(0x2f,0);
  }
  return;
}


