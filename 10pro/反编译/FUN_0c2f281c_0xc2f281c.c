// FUN_0c2f281c @ 0xc2f281c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2f2872) */

void FUN_0c2f281c(int param_1,uint param_2)

{
  uint uVar1;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb53438,0x15b,0);
    FUN_0c21c868();
    FUN_0c21b874(0xfd,&UNK_0c3b212d);
    return;
  }
  FUN_0c21c868();
  uVar1 = param_2 & 1;
  if ((int)(param_2 << 0x1e) < 0) {
    uVar1 = uVar1 | 2;
  }
  if ((int)(param_2 << 0x1d) < 0) {
    uVar1 = uVar1 | 4;
  }
  FUN_0c21c8b8(param_1,uVar1,&UNK_0c3b20fd);
  return;
}


