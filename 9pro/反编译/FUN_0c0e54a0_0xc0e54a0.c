// FUN_0c0e54a0 @ 0xc0e54a0  (thumb)

void FUN_0c0e54a0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0c06b0e8(6,0x2c64006f,0x2c7439c5,0x2c6411ef);
  if (param_1 != (undefined4 *)0x0) {
    piVar2 = (int *)*param_1;
    if (piVar2 != (int *)0x0) {
      if (piVar2[1] == 6) {
        iVar3 = *piVar2;
        iVar1 = event_track_app_event_start((char)iVar3);
        if (iVar1 == 0) {
          FUN_0c0e9ba0((char)iVar3,2);
        }
        else {
          FUN_0c06b0e8(6,0x2c640094,0x2c7439c5,0x2c6411ef);
        }
      }
      if (piVar2[1] - 6U < 3) {
        iVar3 = *piVar2;
        if (piVar2[1] == 8) {
          FUN_0c06b0e8(6,0x2c6400c6,0x2c7439c5,0x2c641034);
          FUN_0c0e9aa0(iVar3 * 0x2f8 + 0x200ba798);
        }
        FUN_0c06b0e8(6,0x2c6400e8,0x2c7439c5,0x2c641034);
        FUN_0c0e9974(iVar3);
        FUN_0c0e99b4(iVar3);
      }
      FUN_0c070790(piVar2);
    }
    FUN_0c070790(param_1);
  }
  return;
}


