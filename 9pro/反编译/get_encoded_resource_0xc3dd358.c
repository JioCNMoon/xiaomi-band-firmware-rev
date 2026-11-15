// get_encoded_resource @ 0xc3dd358  (thumb)

void get_encoded_resource
               (undefined4 param_1,undefined1 param_2,int param_3,byte *param_4,char param_5)

{
  undefined1 *puVar1;
  byte *pbVar2;
  bool bVar3;
  byte *pbVar4;
  
  pbVar2 = param_4;
  pbVar4 = param_4;
  if (param_3 == 0) {
    FUN_0c3dbb4c(0x17);
  }
  puVar1 = (undefined1 *)func_0x0c07110c(1,0xc);
  if (puVar1 == (undefined1 *)0x0) {
    func_0x0c06b0e8(3,0x2c7555af,param_1,0x2c7585bd);
  }
  else {
    bVar3 = param_5 == '\x01';
    if (bVar3) {
      pbVar2 = (byte *)0x200d2f5c;
    }
    *puVar1 = param_2;
    if (bVar3) {
      pbVar2 = (byte *)(uint)*pbVar2;
    }
    puVar1[1] = (char)param_3;
    if (bVar3) {
      puVar1[2] = (char)pbVar2;
    }
    puVar1[3] = param_5;
    func_0x0c3b45dc(param_4,puVar1,0,&UNK_0c45ab91,pbVar4);
  }
  return;
}


