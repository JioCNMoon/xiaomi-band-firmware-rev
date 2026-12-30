// FUN_0c36093c @ 0xc36093c  (thumb)

int FUN_0c36093c(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bStack_25;
  undefined2 uStack_24;
  
  uStack_24 = 0;
  FUN_0c130d20(3,0x2cb70ecc);
  if (*(byte *)(param_1 + 0x482) == 0) {
    bVar1 = *(byte *)(param_1 + 0x74);
    uVar5 = 0;
  }
  else {
    uVar5 = 0x100 / *(byte *)(param_1 + 0x482);
    bVar1 = *(byte *)(param_1 + 0x74);
  }
  if (bVar1 == param_2) {
    FUN_0c130d20(3,0x2cb70ee4);
    return 0;
  }
  if (param_2 == 0) {
    bStack_25 = 0;
  }
  else {
    bStack_25 = 0x30;
  }
  iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x18))(uRam20109174,0x69);
  FUN_0c130d20(3,0x2cb70f04);
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 8))(uRam20109174,0x60,&bStack_25);
    if (-1 < iVar2) {
      FUN_0c130d20(3,0x2cb70f3c);
      if (param_2 == 0) {
        uVar3 = (uint)(byte)uStack_24;
        bStack_25 = bStack_25 & 0xcf;
        uVar5 = (uint)uStack_24._1_1_;
        uVar4 = 0;
      }
      else {
        bStack_25 = bStack_25 | 0x30;
        FUN_0c130d20(3,0x2cb70f58,*(undefined1 *)(param_1 + 0x44),uVar5);
        if (*(char *)(param_1 + 0x44) == '\0') {
          uStack_24 = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8);
          uVar3 = uVar5 >> 8;
          uVar5 = uVar5 & 0xff;
          uVar4 = 0;
        }
        else {
          uStack_24 = CONCAT11((char)*(ushort *)(param_1 + 0x478),
                               (byte)(((uint)*(ushort *)(param_1 + 0x478) << 0x16) >> 0x1e));
          uVar4 = 7;
          FUN_0c130d20(6,0x2cb70fac);
          uVar3 = (uint)(byte)uStack_24;
          uVar5 = (uint)uStack_24._1_1_;
        }
        bStack_25 = bStack_25 | 0x30;
      }
      FUN_0c130d20(6,0x2cb70fe4,uVar3,uVar5);
      (**(code **)(*(int *)(param_1 + 4) + 0x14))(uRam20109174,0x61,&uStack_24,2);
      FUN_0c130d20(3,0x2cb7100c);
      if ((*(char *)(param_1 + 0x44) == '\0') ||
         (iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x18))(uRam20109174,99,uVar4,0xff),
         -1 < iVar2)) {
        iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x18))(uRam20109174,0x60,bStack_25,0xff);
        FUN_0c130d20(3,0x2cb71040);
        if (-1 < iVar2) {
          *(char *)(param_1 + 0x74) = (char)param_2;
          return iVar2;
        }
      }
      FUN_0c130d20(3,0x2cb71028,iVar2);
    }
    return iVar2;
  }
  FUN_0c130d20(3,0x2cb70f20);
  return iVar2;
}


