// FUN_0c6f7ffa @ 0xc6f7ffa  (thumb)

char FUN_0c6f7ffa(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [36];
  
  func_0x0c4c8980(acStack_50 + param_3,0);
  acStack_50[3] = '\0';
  uStack_44 = 0;
  func_0x0c4c8980(auStack_40,0);
  uStack_4c = 0x14;
  uStack_48 = 0;
  do {
    iVar1 = FUN_0c6f8344(param_1,&uStack_48,auStack_30,acStack_50 + 3);
    if (iVar1 == 0) {
      uVar2 = 0x2ccd3036;
LAB_0c6f8038:
      FUN_0c4227b0(uVar2);
      return '\0';
    }
    iVar1 = FUN_0c6f8412(&uStack_44,&uStack_4c,auStack_30);
    if (iVar1 == 0) {
      uVar2 = 0x2ccd3078;
      goto LAB_0c6f8038;
    }
    iVar1 = lvx_notification_insert_many_message(&uStack_44,uStack_4c);
    if (iVar1 == 0) {
      uVar2 = 0x2ccd30b1;
      goto LAB_0c6f8038;
    }
    if (acStack_50[3] != '\0') {
      return acStack_50[3];
    }
  } while( true );
}


