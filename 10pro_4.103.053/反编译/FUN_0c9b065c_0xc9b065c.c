// FUN_0c9b065c @ 0xc9b065c  (thumb)

undefined4 FUN_0c9b065c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  if (((char)uRam2011f3b0 == '\x01') && ((int)((uint)bRam2011f3ee << 0x1f) < 0)) {
    (**(code **)(iRam2011f360 + 0x34))();
    bVar1 = bRam2011f3ee & 2;
    if ((bRam2011f3ee & 2) == 0) {
      if (param_1 + 1 < (int)(uint)uRam2011f3ea) {
        uRam2011f3d0 = (undefined2)param_1;
        uRam2011f3da = 2;
        uRam2011f3d4 = param_2;
        uRam2011f3d8 = uRam2011f3d0;
        iVar2 = FUN_0c99cb7c(0x13);
        if (iVar2 != 0) {
          *(undefined2 *)(iVar2 + 0x10) = 2;
          *(byte *)(iVar2 + 0x12) = bVar1;
          *(undefined4 *)(iVar2 + 2) = 0x40007;
          *(undefined4 *)(iVar2 + 0xc) = 0xd600;
          iVar2 = FUN_0c9a961c(uRam2011f57c,iVar2,0x40007,0xd600,param_4);
          if (iVar2 == 0) {
            FUN_0c9ab118(0x2011f3b4,0x6b,100);
            uRam2011f3b0 = 0x704;
            return 0;
          }
        }
      }
    }
  }
  return 3;
}


