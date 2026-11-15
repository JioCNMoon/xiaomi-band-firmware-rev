// lvx_notification_remove_message @ 0xc4273a8  (thumb)

void lvx_notification_remove_message(undefined4 param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_78;
  char cStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int aiStack_58 [2];
  undefined1 auStack_50 [36];
  
  iVar7 = 0;
  do {
    if (iVar7 == param_2) {
      return;
    }
    iVar2 = *(int *)(param_3 + iVar7 * 4);
    iVar6 = *(int *)(*(int *)(iVar2 + 0xc) + 0x10);
    if (iVar6 == 0) {
      func_0x0c35e5e0(3,0x2c76b846,0x2c76b836,0x284);
    }
    else {
      uStack_78 = 0x2c70f5d0;
      uStack_70 = 0xffffffff;
      uStack_6c = 0;
      uStack_88 = 0x300000000;
      uStack_68 = 0;
      uStack_64 = 0;
      cStack_74 = '\0';
      func_0x0c4693c8(aiStack_58,iVar2,0,&uStack_88);
      func_0x0c36de9e(&uStack_78,aiStack_58);
      func_0x0c36de14(aiStack_58);
      if (cStack_74 == '\0') {
        uVar4 = 0x292;
        uVar3 = 0x2c713401;
LAB_0c427440:
        func_0x0c35e5e0(3,uVar3,0x2c76b836,uVar4,iVar6);
      }
      else {
        puVar1 = (undefined1 *)func_0x0c0667a4(iVar6,0x3a);
        puVar5 = puVar1;
        if (puVar1 != (undefined1 *)0x0) {
          puVar5 = puVar1 + 1;
          *puVar1 = 0;
        }
        iVar2 = func_0x0c35d60e(param_1,iVar6,puVar5);
        if (puVar1 != (undefined1 *)0x0) {
          *puVar1 = 0x3a;
        }
        if (iVar2 == 0) {
          uVar3 = func_0x0c434888(iVar6);
          iVar2 = func_0x0c36198c(iVar6,uVar3,&uStack_78);
          if (iVar2 == 0) {
            uVar4 = 0x2ab;
            uVar3 = 0x2c70d596;
            goto LAB_0c427440;
          }
          *(undefined1 *)(iVar2 + 0x20) = 0;
          func_0x0c35d5ca(param_1,iVar2);
        }
        else {
          uStack_80 = 0;
          uStack_88 = (ulonglong)((int)&uStack_88 + 4);
          aiStack_58[0] = iVar6;
          func_0x0c4695f0(auStack_50,&uStack_78);
          func_0x0c3676f4(auStack_90,&uStack_88,aiStack_58);
          func_0x0c36de14(auStack_50);
          FUN_0c425afc(iVar2,&uStack_88);
          func_0x0c469844(&uStack_88);
        }
      }
      func_0x0c36de14(&uStack_78);
    }
    iVar7 = iVar7 + 1;
  } while( true );
}


