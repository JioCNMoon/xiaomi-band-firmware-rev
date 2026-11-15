// list_update_item_content @ 0xc132ee0  (thumb)

undefined1 list_update_item_content(undefined4 param_1,byte *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  
  pbVar5 = param_2;
  if (param_3 == 0) {
    iVar3 = func_0x0c06683a(param_2,0x2c6580a2,0,param_4,param_4);
    if (iVar3 != 0) {
      pbVar5 = (byte *)(iVar3 + 2);
    }
    pbVar4 = (byte *)func_0x0c0667a4(pbVar5,0x3f);
    pbVar5 = (byte *)func_0x0c0667a4(pbVar5,0x2f);
    if (pbVar5 == (byte *)0x0) {
      iVar3 = func_0x0c434888(param_2);
      pbVar5 = param_2 + iVar3;
    }
    if (pbVar4 == (byte *)0x0) {
      iVar3 = func_0x0c434888(param_2);
      pbVar4 = param_2 + iVar3;
    }
    if (pbVar4 <= pbVar5) {
      pbVar5 = pbVar4;
    }
  }
  bVar2 = true;
  do {
    bVar1 = *param_2;
    if (bVar1 == 0) {
      return 0;
    }
    if (param_2 < pbVar5) goto LAB_0c132f46;
    if (bVar1 == 0x20) {
      if (bVar2) {
        uVar6 = 3;
        pbVar4 = (byte *)0x2c65648d;
      }
      else {
        uVar6 = 1;
        pbVar4 = (byte *)0x2c62afaa;
      }
LAB_0c132f4a:
      iVar3 = func_0x0c13bfb4(param_1,pbVar4,uVar6);
    }
    else {
      if (bVar1 == 0x3f) {
        bVar2 = false;
LAB_0c132f46:
        uVar6 = 1;
        pbVar4 = param_2;
        goto LAB_0c132f4a;
      }
      if (-1 < (int)((uint)bVar1 << 0x18)) goto LAB_0c132f46;
      iVar3 = func_0x0c13c7d0(param_1,0x2c656491);
    }
    if (iVar3 != 0) {
      return 7;
    }
    param_2 = param_2 + 1;
  } while( true );
}


