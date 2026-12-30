// FUN_0c4e0766 @ 0xc4e0766  (thumb)

void FUN_0c4e0766(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  
  puVar3 = *(undefined1 **)(param_2 + 0xb00);
  if (puVar3 != (undefined1 *)0x0) {
    pbVar2 = param_1 + 0x4c;
    iVar1 = *param_1 - 4;
    switch(*param_1) {
    case 4:
      FUN_0c4e54c0(pbVar2,puVar3[0x100],param_3,iVar1,param_4);
      FUN_0c4e54b0(pbVar2,1);
      FUN_0c4e5490(pbVar2,puVar3 + 0x100);
      FUN_0c4e54a0(pbVar2,puVar3 + 0x101);
      FUN_0c4e5458(pbVar2,*(undefined4 *)(puVar3 + 0x140));
      FUN_0c4e54d0(pbVar2,0);
      param_1[0x60] = puVar3[0x144];
      return;
    case 6:
      FUN_0c4e54c0(pbVar2,*puVar3,param_3,iVar1,param_4);
      FUN_0c4e54b0(pbVar2,2);
      FUN_0c4e5490(pbVar2,puVar3);
      FUN_0c4e54a0(pbVar2,puVar3 + 2);
      FUN_0c4e5458(pbVar2,*(undefined4 *)(puVar3 + 0x7c));
      FUN_0c4e54d0(pbVar2,3);
      return;
    case 8:
      FUN_0c4e54c0(pbVar2,puVar3[0x80],param_3,iVar1,param_4);
      FUN_0c4e54b0(pbVar2,2);
      FUN_0c4e5490(pbVar2,puVar3 + 0x80);
      FUN_0c4e54a0(pbVar2,puVar3 + 0x82);
      FUN_0c4e5458(pbVar2,*(undefined4 *)(puVar3 + 0xfc));
      FUN_0c4e54d0(pbVar2,2);
      return;
    case 9:
      FUN_0c4e54c0(pbVar2,puVar3[0x2c8],param_3,iVar1,param_4);
      FUN_0c4e54b0(pbVar2,2);
      FUN_0c4e5490(pbVar2,puVar3 + 0x2c8);
      FUN_0c4e54a0(pbVar2,puVar3 + 0x2ca);
      FUN_0c4e5458(pbVar2,*(undefined4 *)(puVar3 + 0x344));
      FUN_0c4e54d0(pbVar2,2);
      return;
    case 10:
      FUN_0c4e54c0(pbVar2,puVar3[0x348],param_3,iVar1,param_4);
      FUN_0c4e54b0(pbVar2,2);
      FUN_0c4e5490(pbVar2,puVar3 + 0x348);
      FUN_0c4e54a0(pbVar2,puVar3 + 0x34a);
      FUN_0c4e5458(pbVar2,*(undefined4 *)(puVar3 + 0x3c4));
      FUN_0c4e54d0(pbVar2,2);
      break;
    case 0xb:
      FUN_0c4e54c0(pbVar2,puVar3[0x3c8],param_3,iVar1,param_4);
      FUN_0c4e54b0(pbVar2,2);
      FUN_0c4e5490(pbVar2,puVar3 + 0x3c8);
      FUN_0c4e54a0(pbVar2,puVar3 + 0x3ca);
      FUN_0c4e5458(pbVar2,*(undefined4 *)(puVar3 + 0x444));
      FUN_0c4e54d0(pbVar2,2);
      return;
    }
  }
  return;
}


