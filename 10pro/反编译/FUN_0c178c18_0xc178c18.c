// FUN_0c178c18 @ 0xc178c18  (thumb)

void FUN_0c178c18(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((-1 < *(int *)(param_1 + 0x4b0)) && (*(int *)(param_1 + 0x4b0) != 1)) goto LAB_0c178c58;
  do {
    iVar1 = *(int *)(param_1 + 0x4b4);
    if ((-1 < iVar1) && ((iVar1 != 2 && (iVar1 != *(int *)(param_1 + 0x4b0))))) {
      FUN_0c0f9e48();
    }
    if (0 < *(int *)(param_1 + 0x4ac)) {
      FUN_0c0f9e48();
    }
    aod_alarm_cb(param_1);
    FUN_0c12bd08(param_2);
LAB_0c178c58:
    FUN_0c0f9e48();
  } while( true );
}


