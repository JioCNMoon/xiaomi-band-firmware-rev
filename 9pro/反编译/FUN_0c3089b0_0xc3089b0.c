// FUN_0c3089b0 @ 0xc3089b0  (thumb)

int FUN_0c3089b0(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined1 uStack_41;
  uint uStack_40;
  uint uStack_3c;
  ushort uStack_3a;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  byte bStack_2c;
  undefined2 uStack_2a;
  undefined1 uStack_25;
  undefined1 uStack_24;
  
  uStack_41 = 0;
  if (iRam200d4e48 == 0) {
    func_0x0c4349c0(0x200d4e50,0xff,0x10);
    iRam200d4e48 = 1;
  }
  iVar2 = FUN_0c308164(param_1,param_2,param_3,&uStack_30,&uStack_41,1);
  if (iVar2 != 0) {
    if (param_4 != (uint *)0x0) {
      param_4[6] = (uint)(*(byte *)(bStack_2c + 0x2c6f689c) < 7);
      *(undefined1 *)(param_4 + 4) = uStack_41;
      param_4[5] = 0;
      iVar2 = FUN_0c06674e(0x200d4e50,&uStack_30,0x10);
      *param_4 = (uint)(iVar2 != 0);
      if (iVar2 != 0) {
        uVar3 = *(undefined4 *)(param_1 + 0xf0);
        uStack_38 = uStack_30;
        uStack_34 = CONCAT13(uStack_24,CONCAT12(uStack_25,uStack_2a));
        FUN_0c472ca0(uVar3,&uStack_38);
        FUN_0c472ca0(uVar3,&uStack_34);
        uStack_40 = uStack_38;
        uStack_3c = uStack_34;
        uVar4 = uStack_3c;
        uStack_3a = (ushort)(uStack_34 >> 0x10);
        uVar1 = uStack_3a;
        uStack_3c = uVar4;
        FUN_0c306e94(&uStack_40);
        uVar5 = ((uint)(uStack_3a ^ uVar1) << 0x12) >> 0x14;
        uVar4 = uVar5 - 1;
        if (uVar4 < 0x40) {
          *(byte *)((int)&uStack_40 + (uVar4 >> 3)) =
               (byte)(1 << (uVar4 & 7)) ^ *(byte *)((int)&uStack_40 + (uVar4 >> 3));
          FUN_0c306e94();
          *(int *)(param_1 + 0xe7c) = *(int *)(param_1 + 0xe7c) + 1;
        }
        else if (uVar5 != 0) {
          *(int *)(param_1 + 0xe80) = *(int *)(param_1 + 0xe80) + 1;
        }
        param_4[1] = uStack_3c & 0x3ffff;
        param_4[2] = uStack_40 & 0xfffff;
        uVar5 = uStack_40 >> 0x16;
        param_4[3] = uVar5;
        uVar4 = *(uint *)(param_1 + 0xc0);
        bVar6 = 0x3ff < uVar4;
        if (bVar6) {
          uVar4 = uStack_3c >> 0x1e;
        }
        if (bVar6) {
          uVar5 = uVar5 | uVar4 << 10;
        }
        if (bVar6) {
          param_4[3] = uVar5;
        }
        param_4[7] = ((uStack_40 >> 0x10) << 0x1a) >> 0x1e;
      }
    }
    iVar2 = 1;
  }
  return iVar2;
}


