// CURLOPT_DISALLOW_USERNAME_IN_URL @ 0xc2ee168  (thumb)

void CURLOPT_DISALLOW_USERNAME_IN_URL
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  switch(*param_4) {
  case 0xd8:
    FUN_0c2eafb0();
    return;
  case 0xd9:
    FUN_0c2eafc0();
    return;
  case 0xda:
    CURLOPT_FTP_SKIP_PASV_IP(param_3,*(undefined1 *)(param_4 + 0xf));
    break;
  case 0xdb:
    CURLOPT_FTP_FILEMETHOD(param_3,*(undefined1 *)(param_4 + 0xf));
    return;
  }
  return;
}


