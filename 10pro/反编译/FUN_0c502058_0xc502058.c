// FUN_0c502058 @ 0xc502058  (thumb)

void FUN_0c502058(void)

{
  int iVar1;
  undefined4 *unaff_r5;
  
  Set_Connectionless_Slave_Broadcast_Receive(*unaff_r5);
  iVar1 = FUN_0c408c60();
  if (iVar1 != 0) {
    FUN_0c99f54c(iVar1,1);
    return;
  }
  return;
}


